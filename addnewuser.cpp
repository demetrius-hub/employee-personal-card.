#include "addnewuser.h"
#include "ui_addnewuser.h"
#include <QMessageBox>
#include <QDate>

addNewUser::addNewUser(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::addNewUser)
{
    ui->setupUi(this);

    queryAdd = new QSqlQuery("db"); // Инициализация запроса.

    // Установка QDateEdit на актуальную дату.
    QDate date = QDate::currentDate();
    ui->dtEdtEployment->setDate(date);

    // Заполнение ComboBox "Образование".
    QStringList educationList = {"Среднее общее", "Среднее профессиональное ", "Высшее образование"};
    ui->cmbBxEducation->addItems(educationList);

    // Фото пользователя.
    QPixmap pix(":/media/img/users/default4.png");
    int w = 128;
    int h = 128;

    ui->lblAddFoto->setPixmap(pix.scaled(w, h, Qt::KeepAspectRatio));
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
    ui->lnEdtAddress->setText("");
    ui->lnEdtPost->setText("");
    ui->lnEdtPhone->setText("");
    ui->chckBxHired->setChecked(false);
    ui->txtEdtCharacteristic->setText("");
    ui->cmbBxEducation->clear();
    ui->lnEdtSoc->setText("");
}

// Установка галочки "Принят на работу" и соответствующая активация виджета даты трудоустройства.
void addNewUser::on_chckBxHired_stateChanged()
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

// Кнопка добавления нового пользователя.
void addNewUser::on_pshBttnFrmAddNewUser_clicked()
{
    // Валидация формы.
    if (ui->lnEdtFullname->text() == "")
        QMessageBox::warning(this, "Внимание!", "Поле 'ФИО' не должно быть пустым!");
    else if (ui->lnEdtEmail->text() == "")
        QMessageBox::warning(this, "Внимание!", "Поле 'Email' не должно быть пустым!");
    else if (ui->lnEdtAddress->text() == "")
        QMessageBox::warning(this, "Внимание!", "Поле 'Адрес' не должно быть пустым!");
    else if (ui->cmbBxEducation->currentText() == "")
        QMessageBox::warning(this, "Внимание!", "Выберите образование сотрудника!");
    else if (ui->lnEdtPost->text() == "")
        QMessageBox::warning(this, "Внимание!", "Поле 'Должность' не должно быть пустым!");
    else if (ui->lnEdtPhone->text() == "")
        QMessageBox::warning(this, "Внимание!", "Поле 'Номер телефона' не должно быть пустым!");
    else {
        QString
            fullName = ui->lnEdtFullname->text(),
            ageUser = ui->spnBxAge->text(),
            emailEd = ui->lnEdtEmail->text(),
            adresEd = ui->lnEdtAddress->text(),
            postEd = ui->lnEdtPost->text(),
            phoneNum = ui->lnEdtPhone->text(),
            characteristicTxt = ui->txtEdtCharacteristic->toPlainText(),
            getEducation = ui->cmbBxEducation->currentText(),
            getSoc = ui->lnEdtSoc->text(),
            dateString = "",
            status = "0";

        if (ui->chckBxHired->isChecked()) {
            status = "1";
            QDate getDate = ui->dtEdtEployment->date();
            dateString = getDate.toString("dd.MM.yyyy");
        }

        queryAdd->exec("INSERT INTO `users` (`id`, `full_name`, `age`, `email`, `address`, `phone_number`, `soc`, `post`, `date_employment`, `education`, `characteristic`, `status`) VALUES (NULL, '" + fullName + "', '" + ageUser + "', '" + emailEd + "', '" + adresEd + "', '" + phoneNum + "', '" + getSoc + "', '" + postEd + "', '" + dateString + "', '" + getEducation + "', '" + characteristicTxt + "', " + status + ")");

        addNewUser::close();
    }
}

