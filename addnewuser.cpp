#include "addnewuser.h"
#include "ui_addnewuser.h"

addNewUser::addNewUser(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::addNewUser)
{
    ui->setupUi(this);
}

addNewUser::~addNewUser()
{
    delete ui;
}

void addNewUser::on_pshBttnClrFrmAddNewUser_clicked()
{
    ui->lnEdtFullname->setText("");
    ui->lnEdtEmail->setText("");
    ui->lnEdtPost->setText("");
    ui->chckBxHired->setChecked(false);
}

