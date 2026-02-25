/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionEditUser;
    QAction *actionDeleteUser;
    QAction *actionAddUser;
    QAction *actionExit;
    QAction *actionReloadTable;
    QAction *actionOpenLKS;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QTableView *tblVwMain;
    QMenuBar *menubar;
    QMenu *menu;
    QMenu *menu_2;
    QMenu *menu_3;
    QStatusBar *statusbar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        MainWindow->setMinimumSize(QSize(800, 600));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/media/img/form.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        actionEditUser = new QAction(MainWindow);
        actionEditUser->setObjectName("actionEditUser");
        actionEditUser->setEnabled(false);
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/media/img/edit_user_2.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionEditUser->setIcon(icon1);
        actionDeleteUser = new QAction(MainWindow);
        actionDeleteUser->setObjectName("actionDeleteUser");
        actionDeleteUser->setEnabled(false);
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/media/img/delete_user.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionDeleteUser->setIcon(icon2);
        actionAddUser = new QAction(MainWindow);
        actionAddUser->setObjectName("actionAddUser");
        actionAddUser->setEnabled(true);
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/media/img/add_user.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionAddUser->setIcon(icon3);
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        actionReloadTable = new QAction(MainWindow);
        actionReloadTable->setObjectName("actionReloadTable");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/media/img/refresh.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionReloadTable->setIcon(icon4);
        actionOpenLKS = new QAction(MainWindow);
        actionOpenLKS->setObjectName("actionOpenLKS");
        actionOpenLKS->setEnabled(false);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/media/img/lk.ico"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionOpenLKS->setIcon(icon5);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        tblVwMain = new QTableView(centralwidget);
        tblVwMain->setObjectName("tblVwMain");
        tblVwMain->setEnabled(true);
        tblVwMain->setContextMenuPolicy(Qt::ContextMenuPolicy::CustomContextMenu);
        tblVwMain->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        tblVwMain->setWordWrap(true);
        tblVwMain->horizontalHeader()->setCascadingSectionResizes(false);
        tblVwMain->horizontalHeader()->setStretchLastSection(false);
        tblVwMain->verticalHeader()->setStretchLastSection(false);

        verticalLayout->addWidget(tblVwMain);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        menu = new QMenu(menubar);
        menu->setObjectName("menu");
        menu_2 = new QMenu(menubar);
        menu_2->setObjectName("menu_2");
        menu_3 = new QMenu(menubar);
        menu_3->setObjectName("menu_3");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName("toolBar");
        toolBar->setEnabled(true);
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, toolBar);

        menubar->addAction(menu->menuAction());
        menubar->addAction(menu_2->menuAction());
        menubar->addAction(menu_3->menuAction());
        menu->addAction(actionAddUser);
        menu->addAction(actionDeleteUser);
        menu->addAction(actionEditUser);
        menu->addSeparator();
        menu->addAction(actionOpenLKS);
        menu->addAction(actionReloadTable);
        menu->addSeparator();
        menu->addAction(actionExit);
        toolBar->addAction(actionAddUser);
        toolBar->addAction(actionDeleteUser);
        toolBar->addAction(actionEditUser);
        toolBar->addSeparator();
        toolBar->addAction(actionOpenLKS);
        toolBar->addAction(actionReloadTable);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "EPC - \320\273\320\270\321\207\320\275\320\260\321\217 \320\272\320\260\321\200\321\202\320\276\321\207\320\272\320\260 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
        actionEditUser->setText(QCoreApplication::translate("MainWindow", "\320\230\320\267\320\274\320\265\320\275\320\270\321\202\321\214 \320\264\320\260\320\275\320\275\321\213\320\265 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217", nullptr));
        actionDeleteUser->setText(QCoreApplication::translate("MainWindow", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217", nullptr));
#if QT_CONFIG(shortcut)
        actionDeleteUser->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Alt+D", nullptr));
#endif // QT_CONFIG(shortcut)
        actionAddUser->setText(QCoreApplication::translate("MainWindow", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \320\275\320\276\320\262\320\276\320\263\320\276 \320\277\320\276\320\273\321\214\320\267\320\276\320\262\320\260\321\202\320\265\320\273\321\217", nullptr));
#if QT_CONFIG(shortcut)
        actionAddUser->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Alt+A", nullptr));
#endif // QT_CONFIG(shortcut)
        actionExit->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\321\205\320\276\320\264", nullptr));
        actionReloadTable->setText(QCoreApplication::translate("MainWindow", "\320\236\320\261\320\275\320\276\320\262\320\270\321\202\321\214 \321\202\320\260\320\261\320\273\320\270\321\206\321\203", nullptr));
#if QT_CONFIG(shortcut)
        actionReloadTable->setShortcut(QCoreApplication::translate("MainWindow", "F5", nullptr));
#endif // QT_CONFIG(shortcut)
        actionOpenLKS->setText(QCoreApplication::translate("MainWindow", "\320\236\321\202\320\272\321\200\321\213\321\202\321\214 \320\233\320\232\320\241", nullptr));
#if QT_CONFIG(shortcut)
        actionOpenLKS->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Alt+L", nullptr));
#endif // QT_CONFIG(shortcut)
        menu->setTitle(QCoreApplication::translate("MainWindow", "\320\244\320\260\320\271\320\273", nullptr));
        menu_2->setTitle(QCoreApplication::translate("MainWindow", "\320\235\320\260\321\201\321\202\321\200\320\276\320\271\320\272\320\270", nullptr));
        menu_3->setTitle(QCoreApplication::translate("MainWindow", "\320\241\320\277\321\200\320\260\320\262\320\272\320\260", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
