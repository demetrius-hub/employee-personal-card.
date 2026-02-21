#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QDebug>
#include <QSqlTableModel>
#include <addnewuser.h>
#include <personalcard.h>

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

private slots:
    void on_actionExit_triggered();

    void on_actionAddUser_triggered();

    void on_actionReloadTable_triggered();

    void on_tblVwMain_clicked(const QModelIndex &index);

    void on_actionDeleteUser_triggered();

    void on_actionOpenLKS_triggered();

private:
    Ui::MainWindow *ui;

    QSqlDatabase db;
    QSqlQuery *query;
    QSqlTableModel *model;

    addNewUser *dialogAddNewUser;
    personalcard *dialogPesonalCard;

    int row;
};
#endif // MAINWINDOW_H
