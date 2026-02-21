/********************************************************************************
** Form generated from reading UI file 'personalcard.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PERSONALCARD_H
#define UI_PERSONALCARD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>

QT_BEGIN_NAMESPACE

class Ui_personalcard
{
public:

    void setupUi(QDialog *personalcard)
    {
        if (personalcard->objectName().isEmpty())
            personalcard->setObjectName("personalcard");
        personalcard->resize(400, 300);

        retranslateUi(personalcard);

        QMetaObject::connectSlotsByName(personalcard);
    } // setupUi

    void retranslateUi(QDialog *personalcard)
    {
        personalcard->setWindowTitle(QCoreApplication::translate("personalcard", "\320\233\320\270\321\207\320\275\320\260\321\217 \320\272\320\260\321\200\321\202\320\276\321\207\320\272\320\260 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class personalcard: public Ui_personalcard {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONALCARD_H
