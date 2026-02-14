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

// Очищение формы добавления нового пользователя.
void addNewUser::on_pshBttnClrFrmAddNewUser_clicked()
{
    ui->lnEdtFullname->setText("");
    ui->lnEdtEmail->setText("");
    ui->lnEdtPost->setText("");
    ui->chckBxHired->setChecked(false);
}

// Установка галочки "Принят на работу" и соответствующая активация виджета даты трудоустройства.
void addNewUser::on_chckBxHired_stateChanged(int arg1)
{
    if (ui->chckBxHired->isChecked()) {
        ui->dtEdtEployment->setEnabled(true);
        ui->lblDateEmployment->setEnabled(true);
    }
    else {
        ui->dtEdtEployment->setEnabled(false);
        ui->lblDateEmployment->setEnabled(false);
    }
}

