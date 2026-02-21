#include "personalcard.h"
#include "ui_personalcard.h"

personalcard::personalcard(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::personalcard)
{
    ui->setupUi(this);
}

personalcard::~personalcard()
{
    delete ui;
}
