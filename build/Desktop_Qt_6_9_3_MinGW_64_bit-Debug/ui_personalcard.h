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
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_personalcard
{
public:
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout;
    QLabel *lblLksAva;
    QFormLayout *formLayout_2;
    QLabel *lblLksItem1;
    QLabel *lblLksFullname;
    QLabel *lblLksPost;
    QLabel *lblLksItem2;
    QSpacerItem *horizontalSpacer;
    QFrame *line;
    QLabel *label;
    QTextEdit *textEdit;

    void setupUi(QDialog *personalcard)
    {
        if (personalcard->objectName().isEmpty())
            personalcard->setObjectName("personalcard");
        personalcard->resize(800, 600);
        personalcard->setMinimumSize(QSize(800, 600));
        personalcard->setMaximumSize(QSize(800, 600));
        verticalLayout = new QVBoxLayout(personalcard);
        verticalLayout->setObjectName("verticalLayout");
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        lblLksAva = new QLabel(personalcard);
        lblLksAva->setObjectName("lblLksAva");
        lblLksAva->setMinimumSize(QSize(256, 256));
        lblLksAva->setMaximumSize(QSize(256, 256));
        lblLksAva->setStyleSheet(QString::fromUtf8("background-color: gray;"));

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, lblLksAva);

        formLayout_2 = new QFormLayout();
        formLayout_2->setObjectName("formLayout_2");
        lblLksItem1 = new QLabel(personalcard);
        lblLksItem1->setObjectName("lblLksItem1");
        QFont font;
        font.setBold(true);
        lblLksItem1->setFont(font);

        formLayout_2->setWidget(0, QFormLayout::ItemRole::LabelRole, lblLksItem1);

        lblLksFullname = new QLabel(personalcard);
        lblLksFullname->setObjectName("lblLksFullname");

        formLayout_2->setWidget(0, QFormLayout::ItemRole::FieldRole, lblLksFullname);

        lblLksPost = new QLabel(personalcard);
        lblLksPost->setObjectName("lblLksPost");

        formLayout_2->setWidget(1, QFormLayout::ItemRole::FieldRole, lblLksPost);

        lblLksItem2 = new QLabel(personalcard);
        lblLksItem2->setObjectName("lblLksItem2");
        lblLksItem2->setFont(font);

        formLayout_2->setWidget(1, QFormLayout::ItemRole::LabelRole, lblLksItem2);


        formLayout->setLayout(0, QFormLayout::ItemRole::FieldRole, formLayout_2);


        verticalLayout->addLayout(formLayout);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout->addItem(horizontalSpacer);

        line = new QFrame(personalcard);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        verticalLayout->addWidget(line);

        label = new QLabel(personalcard);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        textEdit = new QTextEdit(personalcard);
        textEdit->setObjectName("textEdit");
        textEdit->setReadOnly(true);

        verticalLayout->addWidget(textEdit);


        retranslateUi(personalcard);

        QMetaObject::connectSlotsByName(personalcard);
    } // setupUi

    void retranslateUi(QDialog *personalcard)
    {
        personalcard->setWindowTitle(QCoreApplication::translate("personalcard", "\320\233\320\270\321\207\320\275\320\260\321\217 \320\272\320\260\321\200\321\202\320\276\321\207\320\272\320\260 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
        lblLksAva->setText(QCoreApplication::translate("personalcard", "\320\220\320\262\320\260\321\202\320\260\321\200 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217", nullptr));
        lblLksItem1->setText(QCoreApplication::translate("personalcard", "\320\244\320\230\320\236:", nullptr));
        lblLksFullname->setText(QCoreApplication::translate("personalcard", "\320\232\320\260\321\206\321\216\320\277\320\265\320\275\320\272\320\276 \320\230\320\263\320\275\320\260\321\202 \320\230\320\263\320\275\320\260\321\202\320\276\320\262\320\270\321\207", nullptr));
        lblLksPost->setText(QCoreApplication::translate("personalcard", "\320\236\321\205\321\200\320\260\320\275\320\275\320\270\320\272", nullptr));
        lblLksItem2->setText(QCoreApplication::translate("personalcard", "\320\224\320\276\320\273\320\266\320\275\320\276\321\201\321\202\321\214:", nullptr));
        label->setText(QCoreApplication::translate("personalcard", "\320\245\320\260\321\200\320\260\320\272\321\202\320\265\321\200\320\270\321\201\321\202\320\270\320\272\320\260:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class personalcard: public Ui_personalcard {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONALCARD_H
