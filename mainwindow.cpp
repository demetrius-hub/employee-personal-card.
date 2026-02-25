#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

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
    model->setSort(0, Qt::DescendingOrder);
    model->select();

    ui->tblVwMain->setModel(model);

    ui->tblVwMain->horizontalHeader()->setSectionResizeMode(1, QHeaderView::Stretch);
    ui->tblVwMain->horizontalHeader()->setSectionResizeMode(3, QHeaderView::Stretch);
    ui->tblVwMain->horizontalHeader()->setSectionResizeMode(4, QHeaderView::Stretch);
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

// Показать диалоговое окно "Личная карточка сотрудника".
void MainWindow::on_actionOpenLKS_triggered()
{
    dialogPesonalCard = new personalcard(this);
    dialogPesonalCard->exec();
}

// Обновить таблицу.
void MainWindow::on_actionReloadTable_triggered()
{
    model = new QSqlTableModel(this, db);
    model->setTable("users");
    model->setSort(0, Qt::DescendingOrder);
    model->select();

    ui->tblVwMain->setModel(model);
}

// Получаем выделенную строку.
void MainWindow::on_tblVwMain_clicked(const QModelIndex &index)
{
    ui->actionDeleteUser->setEnabled(true);
    ui->actionOpenLKS->setEnabled(true);
    row = index.row();
}

// Удаление выбранной строки(выбранного пользователя) из БД.
void MainWindow::on_actionDeleteUser_triggered()
{
    if (row) {
        model->removeRow(row);

        model = new QSqlTableModel(this, db);
        model->setTable("users");
        model->setSort(0, Qt::DescendingOrder);
        model->select();

        ui->tblVwMain->setModel(model);

        row = 0;

        ui->actionDeleteUser->setEnabled(false);
        ui->actionOpenLKS->setEnabled(false);
    }
    else {
        ui->actionDeleteUser->setEnabled(false);
        ui->actionOpenLKS->setEnabled(false);
        QMessageBox::warning(this, "Внимание!", "Сначала выберите в таблице пользователя, которого собираетесь удалить.");
    }
}

