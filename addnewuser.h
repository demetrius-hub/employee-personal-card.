#ifndef ADDNEWUSER_H
#define ADDNEWUSER_H

#include <QDialog>
#include <QSqlQuery>

namespace Ui {
class addNewUser;
}

class addNewUser : public QDialog
{
    Q_OBJECT

public:
    explicit addNewUser(QWidget *parent = nullptr);
    ~addNewUser();

private slots:
    void on_pshBttnClrFrmAddNewUser_clicked();

    void on_chckBxHired_stateChanged();

    void on_pshBttnFrmAddNewUser_clicked();

private:
    Ui::addNewUser *ui;

    QSqlQuery *queryAdd;
};

#endif // ADDNEWUSER_H
