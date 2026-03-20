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
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_addNewUser
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_6;
    QLabel *lblAddFoto;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_3;
    QLineEdit *lnEdtFullname;
    QLineEdit *lnEdtPhone;
    QLineEdit *lnEdtEmail;
    QLineEdit *lnEdtAddress;
    QLineEdit *lnEdtSoc;
    QPushButton *pshBtnAddFoto;
    QSpacerItem *horizontalSpacer;
    QComboBox *cmbBxEducation;
    QLineEdit *lnEdtPost;
    QCheckBox *chckBxHired;
    QHBoxLayout *horizontalLayout_2;
    QLabel *lblDateEmployment;
    QDateEdit *dtEdtEployment;
    QTextEdit *txtEdtCharacteristic;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QSpinBox *spnBxAge;
    QFrame *line;
    QHBoxLayout *horizontalLayout;
    QPushButton *pshBttnClrFrmAddNewUser;
    QPushButton *pshBttnFrmAddNewUser;

    void setupUi(QDialog *addNewUser)
    {
        if (addNewUser->objectName().isEmpty())
            addNewUser->setObjectName("addNewUser");
        addNewUser->resize(449, 600);
        verticalLayout = new QVBoxLayout(addNewUser);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_6->setSizeConstraint(QLayout::SizeConstraint::SetMinimumSize);
        horizontalLayout_6->setContentsMargins(-1, 0, -1, -1);
        lblAddFoto = new QLabel(addNewUser);
        lblAddFoto->setObjectName("lblAddFoto");
        lblAddFoto->setMinimumSize(QSize(200, 0));
        lblAddFoto->setStyleSheet(QString::fromUtf8("QLabel {\n"
"	border: 1px dashed #333333;\n"
"	color: balck;\n"
"}"));
        lblAddFoto->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_6->addWidget(lblAddFoto);

        groupBox = new QGroupBox(addNewUser);
        groupBox->setObjectName("groupBox");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(groupBox->sizePolicy().hasHeightForWidth());
        groupBox->setSizePolicy(sizePolicy);
        groupBox->setMinimumSize(QSize(0, 200));
        groupBox->setAutoFillBackground(false);
        groupBox->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"	border: 0px;\n"
"}"));
        groupBox->setAlignment(Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignTop);
        groupBox->setFlat(false);
        verticalLayout_3 = new QVBoxLayout(groupBox);
        verticalLayout_3->setObjectName("verticalLayout_3");
        lnEdtFullname = new QLineEdit(groupBox);
        lnEdtFullname->setObjectName("lnEdtFullname");
        lnEdtFullname->setMaxLength(64);

        verticalLayout_3->addWidget(lnEdtFullname);

        lnEdtPhone = new QLineEdit(groupBox);
        lnEdtPhone->setObjectName("lnEdtPhone");
        lnEdtPhone->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        lnEdtPhone->setMaxLength(16);
        lnEdtPhone->setClearButtonEnabled(false);

        verticalLayout_3->addWidget(lnEdtPhone);

        lnEdtEmail = new QLineEdit(groupBox);
        lnEdtEmail->setObjectName("lnEdtEmail");
        lnEdtEmail->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        lnEdtEmail->setMaxLength(64);

        verticalLayout_3->addWidget(lnEdtEmail);

        lnEdtAddress = new QLineEdit(groupBox);
        lnEdtAddress->setObjectName("lnEdtAddress");
        lnEdtAddress->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        lnEdtAddress->setMaxLength(64);

        verticalLayout_3->addWidget(lnEdtAddress);

        lnEdtSoc = new QLineEdit(groupBox);
        lnEdtSoc->setObjectName("lnEdtSoc");
        lnEdtSoc->setMaxLength(64);

        verticalLayout_3->addWidget(lnEdtSoc);

        pshBtnAddFoto = new QPushButton(groupBox);
        pshBtnAddFoto->setObjectName("pshBtnAddFoto");

        verticalLayout_3->addWidget(pshBtnAddFoto);


        horizontalLayout_6->addWidget(groupBox);


        verticalLayout->addLayout(horizontalLayout_6);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        verticalLayout->addItem(horizontalSpacer);

        cmbBxEducation = new QComboBox(addNewUser);
        cmbBxEducation->setObjectName("cmbBxEducation");

        verticalLayout->addWidget(cmbBxEducation);

        lnEdtPost = new QLineEdit(addNewUser);
        lnEdtPost->setObjectName("lnEdtPost");
        lnEdtPost->setMaxLength(64);

        verticalLayout->addWidget(lnEdtPost);

        chckBxHired = new QCheckBox(addNewUser);
        chckBxHired->setObjectName("chckBxHired");
        chckBxHired->setMaximumSize(QSize(596, 25));

        verticalLayout->addWidget(chckBxHired);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        lblDateEmployment = new QLabel(addNewUser);
        lblDateEmployment->setObjectName("lblDateEmployment");
        lblDateEmployment->setEnabled(false);

        horizontalLayout_2->addWidget(lblDateEmployment);

        dtEdtEployment = new QDateEdit(addNewUser);
        dtEdtEployment->setObjectName("dtEdtEployment");
        dtEdtEployment->setEnabled(false);

        horizontalLayout_2->addWidget(dtEdtEployment);


        verticalLayout->addLayout(horizontalLayout_2);

        txtEdtCharacteristic = new QTextEdit(addNewUser);
        txtEdtCharacteristic->setObjectName("txtEdtCharacteristic");

        verticalLayout->addWidget(txtEdtCharacteristic);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label = new QLabel(addNewUser);
        label->setObjectName("label");
        label->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        label->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_3->addWidget(label);

        spnBxAge = new QSpinBox(addNewUser);
        spnBxAge->setObjectName("spnBxAge");
        spnBxAge->setMinimum(16);
        spnBxAge->setMaximum(120);
        spnBxAge->setValue(18);

        horizontalLayout_3->addWidget(spnBxAge);


        verticalLayout->addLayout(horizontalLayout_3);

        line = new QFrame(addNewUser);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        verticalLayout->addWidget(line);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        pshBttnClrFrmAddNewUser = new QPushButton(addNewUser);
        pshBttnClrFrmAddNewUser->setObjectName("pshBttnClrFrmAddNewUser");
        pshBttnClrFrmAddNewUser->setFocusPolicy(Qt::FocusPolicy::NoFocus);

        horizontalLayout->addWidget(pshBttnClrFrmAddNewUser);

        pshBttnFrmAddNewUser = new QPushButton(addNewUser);
        pshBttnFrmAddNewUser->setObjectName("pshBttnFrmAddNewUser");

        horizontalLayout->addWidget(pshBttnFrmAddNewUser);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(addNewUser);

        QMetaObject::connectSlotsByName(addNewUser);
    } // setupUi

    void retranslateUi(QDialog *addNewUser)
    {
        addNewUser->setWindowTitle(QCoreApplication::translate("addNewUser", "\320\244\320\276\321\200\320\274\320\260 \320\264\320\276\320\261\320\260\320\262\320\273\320\265\320\275\320\270\321\217 \320\275\320\276\320\262\320\276\320\263\320\276 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
        lblAddFoto->setText(QString());
        groupBox->setTitle(QString());
        lnEdtFullname->setPlaceholderText(QCoreApplication::translate("addNewUser", "\320\244\320\230\320\236", nullptr));
        lnEdtPhone->setPlaceholderText(QCoreApplication::translate("addNewUser", "\320\235\320\276\320\274\320\265\321\200 \321\202\320\265\320\273\320\265\321\204\320\276\320\275\320\260", nullptr));
        lnEdtEmail->setPlaceholderText(QCoreApplication::translate("addNewUser", "Email", nullptr));
        lnEdtAddress->setPlaceholderText(QCoreApplication::translate("addNewUser", "\320\220\320\264\321\200\320\265\321\201", nullptr));
        lnEdtSoc->setPlaceholderText(QCoreApplication::translate("addNewUser", "\320\241\320\276\321\206\321\201\320\265\321\202\320\270", nullptr));
        pshBtnAddFoto->setText(QCoreApplication::translate("addNewUser", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \321\204\320\276\321\202\320\276", nullptr));
        cmbBxEducation->setPlaceholderText(QCoreApplication::translate("addNewUser", "\320\236\320\261\321\200\320\260\320\267\320\276\320\262\320\260\320\275\320\270\320\265", nullptr));
        lnEdtPost->setPlaceholderText(QCoreApplication::translate("addNewUser", "\320\224\320\276\320\273\320\266\320\275\320\276\321\201\321\202\321\214", nullptr));
        chckBxHired->setText(QCoreApplication::translate("addNewUser", "\320\237\321\200\320\270\320\275\321\217\321\202 \320\275\320\260 \321\200\320\260\320\261\320\276\321\202\321\203", nullptr));
        lblDateEmployment->setText(QCoreApplication::translate("addNewUser", "\320\224\320\260\321\202\320\260 \321\202\321\200\321\203\320\264\320\276\321\203\321\201\321\202\321\200\320\276\320\271\321\201\321\202\320\262\320\260:", nullptr));
        txtEdtCharacteristic->setPlaceholderText(QCoreApplication::translate("addNewUser", "\320\245\320\260\321\200\320\260\320\272\321\202\320\265\321\200\320\270\321\201\321\202\320\270\320\272\320\260", nullptr));
        label->setText(QCoreApplication::translate("addNewUser", "\320\222\320\276\320\267\321\200\320\260\321\201\321\202 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260: ", nullptr));
        pshBttnClrFrmAddNewUser->setText(QCoreApplication::translate("addNewUser", "\320\236\321\207\320\270\321\201\321\202\320\270\321\202\321\214", nullptr));
        pshBttnFrmAddNewUser->setText(QCoreApplication::translate("addNewUser", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class addNewUser: public Ui_addNewUser {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDNEWUSER_H
