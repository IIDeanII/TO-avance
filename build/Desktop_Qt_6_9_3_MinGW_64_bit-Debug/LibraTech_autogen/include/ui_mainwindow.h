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
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QLabel *labelTitulo;
    QLabel *label_1;
    QLineEdit *inputTitulo;
    QLabel *label_2;
    QLineEdit *inputAutor;
    QLabel *label_3;
    QComboBox *comboTipo;
    QPushButton *btnAgregarLibro;
    QPushButton *btnPrestarLibro;
    QPushButton *btnDevolverLibro;
    QListWidget *listLibros;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(600, 400);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        labelTitulo = new QLabel(centralwidget);
        labelTitulo->setObjectName("labelTitulo");
        labelTitulo->setAlignment(Qt::AlignCenter);

        gridLayout->addWidget(labelTitulo, 0, 0, 1, 3);

        label_1 = new QLabel(centralwidget);
        label_1->setObjectName("label_1");

        gridLayout->addWidget(label_1, 1, 0, 1, 1);

        inputTitulo = new QLineEdit(centralwidget);
        inputTitulo->setObjectName("inputTitulo");

        gridLayout->addWidget(inputTitulo, 1, 1, 1, 1);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        inputAutor = new QLineEdit(centralwidget);
        inputAutor->setObjectName("inputAutor");

        gridLayout->addWidget(inputAutor, 2, 1, 1, 1);

        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");

        gridLayout->addWidget(label_3, 3, 0, 1, 1);

        comboTipo = new QComboBox(centralwidget);
        comboTipo->addItem(QString());
        comboTipo->addItem(QString());
        comboTipo->setObjectName("comboTipo");

        gridLayout->addWidget(comboTipo, 3, 1, 1, 1);

        btnAgregarLibro = new QPushButton(centralwidget);
        btnAgregarLibro->setObjectName("btnAgregarLibro");

        gridLayout->addWidget(btnAgregarLibro, 4, 0, 1, 1);

        btnPrestarLibro = new QPushButton(centralwidget);
        btnPrestarLibro->setObjectName("btnPrestarLibro");

        gridLayout->addWidget(btnPrestarLibro, 4, 1, 1, 1);

        btnDevolverLibro = new QPushButton(centralwidget);
        btnDevolverLibro->setObjectName("btnDevolverLibro");

        gridLayout->addWidget(btnDevolverLibro, 4, 2, 1, 1);

        listLibros = new QListWidget(centralwidget);
        listLibros->setObjectName("listLibros");

        gridLayout->addWidget(listLibros, 5, 0, 1, 3);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "LibraTech - Gesti\303\263n de Biblioteca", nullptr));
        labelTitulo->setText(QCoreApplication::translate("MainWindow", "Gesti\303\263n de Biblioteca", nullptr));
        label_1->setText(QCoreApplication::translate("MainWindow", "T\303\255tulo:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Autor:", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Tipo:", nullptr));
        comboTipo->setItemText(0, QCoreApplication::translate("MainWindow", "Digital", nullptr));
        comboTipo->setItemText(1, QCoreApplication::translate("MainWindow", "Fisico", nullptr));

        btnAgregarLibro->setText(QCoreApplication::translate("MainWindow", "Agregar libro", nullptr));
        btnPrestarLibro->setText(QCoreApplication::translate("MainWindow", "Prestar libro", nullptr));
        btnDevolverLibro->setText(QCoreApplication::translate("MainWindow", "Devolver libro", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
