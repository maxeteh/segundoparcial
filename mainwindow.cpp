#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "muParser.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->btnplot,SIGNAL(clicked()),this,SLOT(plot()));
    connect(ui->pushButton_2,SIGNAL(clicked()),this,SLOT(Energia()));
    connect(ui->pushButton, SIGNAL(clicked()), this, SLOT(computodevariables()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::plot(){

    FILE *f = nullptr;
    f=fopen("registro_dron.dat","rb");
    if (f==nullptr)
    {
        qDebug() << "Error";
        return;
    }

    fseek(f,0,SEEK_END);
    int size;
    size = ftell(f);


    fseek(f,0,SEEK_SET);

    int n = size / (sizeof(float) * 4);
    QVector <float> T;
    QVector <float> X;
    QVector <float> Y;
    QVector <float> B;

    T.resize(n);
    X.resize(n);
    Y.resize(n);
    B.resize(n);
    for(int i =0; i<(size/((sizeof(float))*4)) ; i++)
    {
        fread(&X[i],sizeof(float),1,f);
        fread(&Y[i],sizeof(float),1,f);
        fread(&T[i],sizeof(float),1,f);
        fread(&B[i],sizeof(float),1,f);
    }


    //conversion a flot
    //QVector<double> Td; local??
    //QVector<double> Xd;
    //QVector<double> Yd;
    //QVector<double> Bd;
    //las hice privadas

    Td.resize(n);
    Xd.resize(n);
    Yd.resize(n);
    Bd.resize(n);

    for (int i = 0; i < n; i++)
    {
        Td[i] = (double)T[i];
        Xd[i] = (double)X[i];
        Yd[i] = (double)Y[i];
        Bd[i] = (double)B[i];
    }

    //plot x en funcion del tiempo
    if (ui->plot->graphCount() == 0)
    {
        ui->plot->addGraph();   //graficacion de x
    }

    QPen pen;
    QBrush brush;
    QColor color;

    pen.setColor(Qt::blue);
    pen.setWidth(1);
    color.setRgb(100, 255, 100, 80);
    brush.setColor(color);
    brush.setStyle(Qt::SolidPattern);
    ui->plot->graph(0)->setBrush(brush);
    ui->plot->graph(0)->setPen(pen);

    ui->plot->graph(0)->setData(Td, Xd);
    ui->plot->rescaleAxes(); //rescalado
    ui->plot->replot();      //muestro dato


    //plot de y
    if (ui->plot_2->graphCount() == 0)
    {
        ui->plot_2->addGraph();
    }

    pen.setColor(Qt::blue);
    pen.setWidth(1);
    color.setRgb(100, 255, 100, 80);
    brush.setColor(color);
    brush.setStyle(Qt::SolidPattern);
    ui->plot_2->graph(0)->setBrush(brush);
    ui->plot_2->graph(0)->setPen(pen);

    ui->plot_2->graph(0)->setData(Td, Yd);
    ui->plot_2->rescaleAxes();
    ui->plot_2->replot();


    //plot bateria
    if (ui->plot_3->graphCount() == 0)
    {
        ui->plot_3->addGraph();
    }

    pen.setColor(Qt::blue);
    pen.setWidth(1);
    color.setRgb(100, 255, 100, 80);
    brush.setColor(color);
    brush.setStyle(Qt::SolidPattern);
    ui->plot_3->graph(0)->setBrush(brush);
    ui->plot_3->graph(0)->setPen(pen);

    ui->plot_3->graph(0)->setData(Td, Bd);
    ui->plot_3->rescaleAxes();
    ui->plot_3->replot();
    fclose(f);

}

void MainWindow::Energia()
{
    //veri datos
    int n = Td.size(); //obtencion de elementos
    if (n < 2)
    {
        qDebug() << "no se puede inrtegrar";
        ui->lineEdit_energy->setText("no hay datos");
        return;
    }

    double tmin = ui->lineEdit_tmin->text().toDouble();
    double tmax = ui->lineEdit_tmax->text().toDouble();

    if (tmax <= tmin)
    {
        qDebug() << "Intervalo de tiempo incorrecto";
        ui->lineEdit_energy->setText("Error");
        return;
    }

    double area = 0.0;


    for (int i = 1; i < n; i++)
    {
        //p izquierdo y derecho del tramo
        double t1 = Td[i-1];
        double t2 =Td[i];
        double b1 = Bd[i-1];
        double b2= Bd[i];
        if (!(t2 <= tmin || t1 >= tmax))
        {
            //interseccion
            //nuevos extremos
            double a=t1;
            double b=t2;
            if (a<tmin) a = tmin;
            if (b>tmax) b = tmax;
            double ba=b1+(b2-b1)*((a-t1)/(t2-t1));
            double bb=b1+(b2-b1)*((b-t1)/(t2-t1));
            //trapecxio
            double dt = b-a;
            area = area+(ba+bb)*dt/2.0;
        }
    }

    ui->lineEdit_energy->setText(QString::number(area, 'f', 3));
}

void MainWindow::computodevariables()
{
    int n = Td.size();
    if (n<2)
    {
        qDebug() << "no hay datos cargados";
        ui->lineEdit_xcoord->setText("sin datos");
        ui->lineEdit_ycoord->setText("sin datos");
        ui->lineEdit_bat->setText("sin datos");
        return;
    }

    double t = ui->lineEditTime->text().toDouble();

    //veri si estoy fuera
    if (t<Td[0] || t>Td[n-1])
    {
        ui->lineEdit_xcoord->setText("fuera rango");
        ui->lineEdit_ycoord->setText("fuera rango");
        ui->lineEdit_bat->setText("fuera rango");
        return;
    }

    double x_t=0.0;
    double y_t=0.0;
    double b_t=0.0;
    int encontrado= 0;
    int i;
    for (i=1;i<n;i++)
    {
        double t1 = Td[i-1];
        double t2 = Td[i];
        if (t>=t1 && t<=t2)
        {
            double x1 = Xd[i-1];
            double x2 = Xd[i];
            double y1 = Yd[i-1];
            double y2 = Yd[i];
            double b1 = Bd[i-1];
            double b2 = Bd[i];
            x_t = x1+(t-t1)/(t2-t1)*(x2-x1);
            y_t = y1+(t-t1)/(t2-t1)*(y2-y1);
            b_t = b1+(t-t1)/(t2-t1)*(b2-b1);
            encontrado =1;
        }
    }

    if (encontrado==1)
    {
        ui->lineEdit_xcoord->setText(QString::number(x_t,'f',3));
        ui->lineEdit_ycoord->setText(QString::number(y_t,'f',3));
        ui->lineEdit_bat->setText(QString::number(b_t,'f',3));
    }
    else
    {
        ui->lineEdit_xcoord->setText("fuera rango");
        ui->lineEdit_ycoord->setText("fuera rango");
        ui->lineEdit_bat->setText("fuera rango");
    }
}


