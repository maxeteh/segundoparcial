#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <math.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
    QVector<double> Td;
    QVector<double> Bd;
    QVector<double> Xd;
    QVector<double> Yd;

public slots:
    void plot();
    void Energia();
    void computodevariables();

};
#endif // MAINWINDOW_H
