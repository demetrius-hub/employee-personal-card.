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
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_personalcard
{
public:
    QFrame *line;
    QWidget *formLayoutWidget;
    QFormLayout *formLayout;
    QLabel *lblLksAva;
    QFormLayout *formLayout_2;
    QLabel *lblLksItem1;
    QLabel *lblLksFullname;

    void setupUi(QDialog *personalcard)
    {
        if (personalcard->objectName().isEmpty())
            personalcard->setObjectName("personalcard");
        personalcard->resize(800, 600);
        personalcard->setMinimumSize(QSize(800, 600));
        personalcard->setMaximumSize(QSize(800, 600));
        line = new QFrame(personalcard);
        line->setObjectName("line");
        line->setGeometry(QRect(120, 400, 118, 3));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        formLayoutWidget = new QWidget(personalcard);
        formLayoutWidget->setObjectName("formLayoutWidget");
        formLayoutWidget->setGeometry(QRect(40, 70, 601, 285));
        formLayout = new QFormLayout(formLayoutWidget);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        lblLksAva = new QLabel(formLayoutWidget);
        lblLksAva->setObjectName("lblLksAva");
        lblLksAva->setMinimumSize(QSize(256, 256));
        lblLksAva->setMaximumSize(QSize(256, 256));
        lblLksAva->setStyleSheet(QString::fromUtf8("background-color: gray;"));

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, lblLksAva);

        formLayout_2 = new QFormLayout();
        formLayout_2->setObjectName("formLayout_2");
        lblLksItem1 = new QLabel(formLayoutWidget);
        lblLksItem1->setObjectName("lblLksItem1");
        QFont font;
        font.setBold(true);
        lblLksItem1->setFont(font);

        formLayout_2->setWidget(0, QFormLayout::ItemRole::LabelRole, lblLksItem1);

        lblLksFullname = new QLabel(formLayoutWidget);
        lblLksFullname->setObjectName("lblLksFullname");

        formLayout_2->setWidget(0, QFormLayout::ItemRole::FieldRole, lblLksFullname);


        formLayout->setLayout(0, QFormLayout::ItemRole::FieldRole, formLayout_2);


        retranslateUi(personalcard);

        QMetaObject::connectSlotsByName(personalcard);
    } // setupUi

    void retranslateUi(QDialog *personalcard)
    {
        personalcard->setWindowTitle(QCoreApplication::translate("personalcard", "\320\233\320\270\321\207\320\275\320\260\321\217 \320\272\320\260\321\200\321\202\320\276\321\207\320\272\320\260 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
        lblLksAva->setText(QCoreApplication::translate("personalcard", "\320\220\320\262\320\260\321\202\320\260\321\200 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217", nullptr));
        lblLksItem1->setText(QCoreApplication::translate("personalcard", "\320\244\320\230\320\236:", nullptr));
        lblLksFullname->setText(QCoreApplication::translate("personalcard", "\320\232\320\260\321\206\321\216\320\277\320\265\320\275\320\272\320\276 \320\230\320\263\320\275\320\260\321\202 \320\230\320\263\320\275\320\260\321\202\320\276\320\262\320\270\321\207", nullptr));
    } // retranslateUi

};

namespace Ui {
    class personalcard: public Ui_personalcard {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONALCARD_H
