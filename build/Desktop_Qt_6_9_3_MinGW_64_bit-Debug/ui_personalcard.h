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
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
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
    QLabel *lblLksItem2;
    QLabel *lblLksPost;
    QLabel *lblLksItem3;
    QLabel *lblLksEployment;
    QLabel *lblLksItem4;
    QLabel *lblLksEducation;
    QLabel *lblLksItem5;
    QLabel *lblLksAge;
    QSpacerItem *horizontalSpacer_2;
    QLabel *lblLksItem6;
    QLabel *lblLksTel;
    QLabel *lblLksItem7;
    QLabel *lblLksAddress;
    QLabel *lblLksItem8;
    QLabel *lblLksEmail;
    QLabel *lblLksItem9;
    QLabel *lblLksSoc;
    QFormLayout *formLayout_4;
    QSpacerItem *horizontalSpacer;
    QFrame *line;
    QLabel *label;
    QTextEdit *textEdit;
    QFrame *line_2;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QPushButton *pushButton_2;
    QPushButton *pushButton;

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
        lblLksAva->setStyleSheet(QString::fromUtf8("background-color: #DDDDDD;"));
        lblLksAva->setPixmap(QPixmap(QString::fromUtf8(":/media/img/form.ico")));
        lblLksAva->setAlignment(Qt::AlignmentFlag::AlignCenter);

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, lblLksAva);

        formLayout_2 = new QFormLayout();
        formLayout_2->setObjectName("formLayout_2");
        formLayout_2->setContentsMargins(14, -1, -1, -1);
        lblLksItem1 = new QLabel(personalcard);
        lblLksItem1->setObjectName("lblLksItem1");
        QFont font;
        font.setBold(true);
        lblLksItem1->setFont(font);
        lblLksItem1->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(0, QFormLayout::ItemRole::LabelRole, lblLksItem1);

        lblLksFullname = new QLabel(personalcard);
        lblLksFullname->setObjectName("lblLksFullname");
        lblLksFullname->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(0, QFormLayout::ItemRole::FieldRole, lblLksFullname);

        lblLksItem2 = new QLabel(personalcard);
        lblLksItem2->setObjectName("lblLksItem2");
        lblLksItem2->setFont(font);
        lblLksItem2->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(1, QFormLayout::ItemRole::LabelRole, lblLksItem2);

        lblLksPost = new QLabel(personalcard);
        lblLksPost->setObjectName("lblLksPost");
        lblLksPost->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(1, QFormLayout::ItemRole::FieldRole, lblLksPost);

        lblLksItem3 = new QLabel(personalcard);
        lblLksItem3->setObjectName("lblLksItem3");
        lblLksItem3->setFont(font);
        lblLksItem3->setStyleSheet(QString::fromUtf8("color: black;"));
        lblLksItem3->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(2, QFormLayout::ItemRole::LabelRole, lblLksItem3);

        lblLksEployment = new QLabel(personalcard);
        lblLksEployment->setObjectName("lblLksEployment");
        lblLksEployment->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(2, QFormLayout::ItemRole::FieldRole, lblLksEployment);

        lblLksItem4 = new QLabel(personalcard);
        lblLksItem4->setObjectName("lblLksItem4");
        lblLksItem4->setFont(font);
        lblLksItem4->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(3, QFormLayout::ItemRole::LabelRole, lblLksItem4);

        lblLksEducation = new QLabel(personalcard);
        lblLksEducation->setObjectName("lblLksEducation");
        lblLksEducation->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(3, QFormLayout::ItemRole::FieldRole, lblLksEducation);

        lblLksItem5 = new QLabel(personalcard);
        lblLksItem5->setObjectName("lblLksItem5");
        lblLksItem5->setFont(font);
        lblLksItem5->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(4, QFormLayout::ItemRole::LabelRole, lblLksItem5);

        lblLksAge = new QLabel(personalcard);
        lblLksAge->setObjectName("lblLksAge");
        lblLksAge->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(4, QFormLayout::ItemRole::FieldRole, lblLksAge);

        horizontalSpacer_2 = new QSpacerItem(40, 5, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        formLayout_2->setItem(5, QFormLayout::ItemRole::SpanningRole, horizontalSpacer_2);

        lblLksItem6 = new QLabel(personalcard);
        lblLksItem6->setObjectName("lblLksItem6");
        lblLksItem6->setFont(font);
        lblLksItem6->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(6, QFormLayout::ItemRole::LabelRole, lblLksItem6);

        lblLksTel = new QLabel(personalcard);
        lblLksTel->setObjectName("lblLksTel");
        lblLksTel->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(6, QFormLayout::ItemRole::FieldRole, lblLksTel);

        lblLksItem7 = new QLabel(personalcard);
        lblLksItem7->setObjectName("lblLksItem7");
        lblLksItem7->setFont(font);
        lblLksItem7->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(7, QFormLayout::ItemRole::LabelRole, lblLksItem7);

        lblLksAddress = new QLabel(personalcard);
        lblLksAddress->setObjectName("lblLksAddress");
        lblLksAddress->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(7, QFormLayout::ItemRole::FieldRole, lblLksAddress);

        lblLksItem8 = new QLabel(personalcard);
        lblLksItem8->setObjectName("lblLksItem8");
        lblLksItem8->setFont(font);
        lblLksItem8->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(8, QFormLayout::ItemRole::LabelRole, lblLksItem8);

        lblLksEmail = new QLabel(personalcard);
        lblLksEmail->setObjectName("lblLksEmail");
        lblLksEmail->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(8, QFormLayout::ItemRole::FieldRole, lblLksEmail);

        lblLksItem9 = new QLabel(personalcard);
        lblLksItem9->setObjectName("lblLksItem9");
        lblLksItem9->setFont(font);
        lblLksItem9->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(9, QFormLayout::ItemRole::LabelRole, lblLksItem9);

        lblLksSoc = new QLabel(personalcard);
        lblLksSoc->setObjectName("lblLksSoc");
        lblLksSoc->setTextInteractionFlags(Qt::TextInteractionFlag::LinksAccessibleByMouse|Qt::TextInteractionFlag::TextSelectableByMouse);

        formLayout_2->setWidget(9, QFormLayout::ItemRole::FieldRole, lblLksSoc);

        formLayout_4 = new QFormLayout();
        formLayout_4->setObjectName("formLayout_4");

        formLayout_2->setLayout(10, QFormLayout::ItemRole::LabelRole, formLayout_4);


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
        textEdit->setMaximumSize(QSize(16777215, 16777215));
        textEdit->setReadOnly(true);

        verticalLayout->addWidget(textEdit);

        line_2 = new QFrame(personalcard);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);

        verticalLayout->addWidget(line_2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        pushButton_3 = new QPushButton(personalcard);
        pushButton_3->setObjectName("pushButton_3");

        horizontalLayout_4->addWidget(pushButton_3);

        pushButton_4 = new QPushButton(personalcard);
        pushButton_4->setObjectName("pushButton_4");

        horizontalLayout_4->addWidget(pushButton_4);

        pushButton_2 = new QPushButton(personalcard);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setFocusPolicy(Qt::FocusPolicy::StrongFocus);

        horizontalLayout_4->addWidget(pushButton_2);

        pushButton = new QPushButton(personalcard);
        pushButton->setObjectName("pushButton");
        pushButton->setFocusPolicy(Qt::FocusPolicy::StrongFocus);

        horizontalLayout_4->addWidget(pushButton);


        verticalLayout->addLayout(horizontalLayout_4);


        retranslateUi(personalcard);

        QMetaObject::connectSlotsByName(personalcard);
    } // setupUi

    void retranslateUi(QDialog *personalcard)
    {
        personalcard->setWindowTitle(QCoreApplication::translate("personalcard", "\320\233\320\270\321\207\320\275\320\260\321\217 \320\272\320\260\321\200\321\202\320\276\321\207\320\272\320\260 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
        lblLksAva->setText(QString());
        lblLksItem1->setText(QCoreApplication::translate("personalcard", "\320\244\320\230\320\236:", nullptr));
        lblLksFullname->setText(QCoreApplication::translate("personalcard", "\320\232\320\260\321\206\321\216\320\277\320\265\320\275\320\272\320\276 \320\230\320\263\320\275\320\260\321\202 \320\230\320\263\320\275\320\260\321\202\320\276\320\262\320\270\321\207", nullptr));
        lblLksItem2->setText(QCoreApplication::translate("personalcard", "\320\224\320\276\320\273\320\266\320\275\320\276\321\201\321\202\321\214:", nullptr));
        lblLksPost->setText(QCoreApplication::translate("personalcard", "\320\236\321\205\321\200\320\260\320\275\320\275\320\270\320\272", nullptr));
        lblLksItem3->setText(QCoreApplication::translate("personalcard", "\320\241\321\202\320\260\320\266:", nullptr));
        lblLksEployment->setText(QCoreApplication::translate("personalcard", "1 \320\223\320\276\320\264", nullptr));
        lblLksItem4->setText(QCoreApplication::translate("personalcard", "\320\236\320\261\321\200\320\260\320\267\320\276\320\262\320\260\320\275\320\270\320\265:", nullptr));
        lblLksEducation->setText(QCoreApplication::translate("personalcard", "\320\241\321\200\320\265\320\264\320\275\320\265\320\265=\321\202\320\265\321\205\320\275\320\270\321\207\320\265\321\201\320\272\320\276\320\265", nullptr));
        lblLksItem5->setText(QCoreApplication::translate("personalcard", "\320\222\320\276\320\267\321\200\320\260\321\201\321\202:", nullptr));
        lblLksAge->setText(QCoreApplication::translate("personalcard", "53", nullptr));
        lblLksItem6->setText(QCoreApplication::translate("personalcard", "\320\242\320\265\320\273\320\265\321\204\320\276\320\275:", nullptr));
        lblLksTel->setText(QCoreApplication::translate("personalcard", "+74953142268", nullptr));
        lblLksItem7->setText(QCoreApplication::translate("personalcard", "\320\220\320\264\321\200\320\265\321\201:", nullptr));
        lblLksAddress->setText(QCoreApplication::translate("personalcard", "\320\263. \320\234\320\276\321\201\320\272\320\262\320\260, \321\203\320\273. \320\233\320\265\320\275\320\270\320\275\320\260, \320\264. 84, \320\272\320\262. 26", nullptr));
        lblLksItem8->setText(QCoreApplication::translate("personalcard", "Emal:", nullptr));
        lblLksEmail->setText(QCoreApplication::translate("personalcard", "ignat_ignatovich@yandex.ru", nullptr));
        lblLksItem9->setText(QCoreApplication::translate("personalcard", "\320\241\320\276\321\206\321\201\320\265\321\202\320\270:", nullptr));
        lblLksSoc->setText(QCoreApplication::translate("personalcard", "@ignat", nullptr));
        label->setText(QCoreApplication::translate("personalcard", "\320\245\320\260\321\200\320\260\320\272\321\202\320\265\321\200\320\270\321\201\321\202\320\270\320\272\320\260:", nullptr));
        pushButton_3->setText(QCoreApplication::translate("personalcard", "\320\240\320\260\321\201\320\277\320\265\321\207\320\260\321\202\320\260\321\202\321\214", nullptr));
        pushButton_4->setText(QCoreApplication::translate("personalcard", "\320\236\321\202\320\277\321\200\320\260\320\262\320\270\321\202\321\214", nullptr));
        pushButton_2->setText(QCoreApplication::translate("personalcard", "\320\255\320\272\321\201\320\277\320\276\321\200\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214", nullptr));
        pushButton->setText(QCoreApplication::translate("personalcard", "\320\227\320\260\320\272\321\200\321\213\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class personalcard: public Ui_personalcard {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PERSONALCARD_H
