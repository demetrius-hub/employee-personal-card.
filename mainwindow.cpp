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

    // query->exec("INSERT INTO `users` (`id`, `user_name`, `email`, `pass`, `date_employment`, `status`) VALUES (NULL, 'Dimochka', 'dimon@pokemon.ru', 'LDfh#H*#', 'Первый хаккер на деревне', '25.01.2026', 1)");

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

// Показать диалоговое окно "Добавить нового пользователя"
void MainWindow::on_actionAddUser_triggered()
{
    dialogAddNewUser = new addNewUser(this);
    dialogAddNewUser->exec();
}

