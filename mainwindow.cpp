#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Подключеник к БД.
    db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("./../../db/company.db");
    if (db.open())
        qDebug("DB is open.");
    else
        qDebug("Error! DB is not open.");

    query = new QSqlQuery("db"); // Инициализация запроса.

    // Передача данных в QTableView.
    model = new QSqlTableModel(this, db);
    model->setTable("users");
    model->select();

    ui->tblVwMain->setModel(model);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// Закрыть приложение.
void MainWindow::on_actionExit_triggered()
{
    QApplication::quit();
}

// Показать диалоговое окно "Добавить нового пользователя".
void MainWindow::on_actionAddUser_triggered()
{
    dialogAddNewUser = new addNewUser(this);
    dialogAddNewUser->exec();
}

// Обновить таблицу.
void MainWindow::on_actionReloadTable_triggered()
{
    model = new QSqlTableModel(this, db);
    model->setTable("users");
    model->select();

    ui->tblVwMain->setModel(model);
}

