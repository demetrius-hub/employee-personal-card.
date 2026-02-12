/********************************************************************************
** Form generated from reading UI file 'addnewuser.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDNEWUSER_H
#define UI_ADDNEWUSER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>

QT_BEGIN_NAMESPACE

class Ui_addNewUser
{
public:

    void setupUi(QDialog *addNewUser)
    {
        if (addNewUser->objectName().isEmpty())
            addNewUser->setObjectName("addNewUser");
        addNewUser->resize(400, 300);

        retranslateUi(addNewUser);

        QMetaObject::connectSlotsByName(addNewUser);
    } // setupUi

    void retranslateUi(QDialog *addNewUser)
    {
        addNewUser->setWindowTitle(QCoreApplication::translate("addNewUser", "\320\244\320\276\321\200\320\274\320\260 \320\264\320\276\320\261\320\260\320\262\320\273\320\265\320\275\320\270\321\217 \320\275\320\276\320\262\320\276\320\263\320\276 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217", nullptr));
    } // retranslateUi

};

namespace Ui {
    class addNewUser: public Ui_addNewUser {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDNEWUSER_H
