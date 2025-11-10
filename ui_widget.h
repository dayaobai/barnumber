/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QTextEdit *textEdit;
    QPushButton *calculateButton_1;
    QPushButton *calculateButton_2;
    QLabel *label_23;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *addbutton;
    QPushButton *dividebutton;
    QWidget *widget;
    QWidget *layoutWidget1;
    QVBoxLayout *verticalLayout_2;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QWidget *layoutWidget2;
    QVBoxLayout *verticalLayout_3;
    QLabel *label10;
    QLabel *label9;
    QLabel *label8;
    QLabel *label7;
    QLabel *label6;
    QLabel *label5;
    QLabel *label4;
    QLabel *label3;
    QLabel *label2;
    QLabel *label1;
    QLabel *label0;
    QWidget *layoutWidget3;
    QVBoxLayout *verticalLayout;
    QPushButton *button10;
    QPushButton *button9;
    QPushButton *button8;
    QPushButton *button7;
    QPushButton *button6;
    QPushButton *button5;
    QPushButton *button4;
    QPushButton *button3;
    QPushButton *button2;
    QPushButton *button1;
    QPushButton *button0;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QString::fromUtf8("Widget"));
        Widget->resize(950, 1080);
        textEdit = new QTextEdit(Widget);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setGeometry(QRect(40, 260, 471, 141));
        textEdit->setStyleSheet(QString::fromUtf8("font: 26pt \"Times New Roman\";"));
        calculateButton_1 = new QPushButton(Widget);
        calculateButton_1->setObjectName(QString::fromUtf8("calculateButton_1"));
        calculateButton_1->setGeometry(QRect(410, 510, 131, 121));
        calculateButton_2 = new QPushButton(Widget);
        calculateButton_2->setObjectName(QString::fromUtf8("calculateButton_2"));
        calculateButton_2->setGeometry(QRect(410, 720, 131, 121));
        label_23 = new QLabel(Widget);
        label_23->setObjectName(QString::fromUtf8("label_23"));
        label_23->setGeometry(QRect(40, 110, 191, 111));
        label_23->setStyleSheet(QString::fromUtf8("font: 15pt \"\346\237\263\345\205\254\346\235\203\346\237\263\344\275\223\";"));
        layoutWidget = new QWidget(Widget);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(30, 30, 401, 91));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pushButton = new QPushButton(layoutWidget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));

        horizontalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(layoutWidget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));

        horizontalLayout->addWidget(pushButton_2);

        pushButton_3 = new QPushButton(layoutWidget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));

        horizontalLayout->addWidget(pushButton_3);

        addbutton = new QPushButton(Widget);
        addbutton->setObjectName(QString::fromUtf8("addbutton"));
        addbutton->setGeometry(QRect(550, 280, 91, 91));
        addbutton->setStyleSheet(QString::fromUtf8("font: 26pt \"Times New Roman\";"));
        dividebutton = new QPushButton(Widget);
        dividebutton->setObjectName(QString::fromUtf8("dividebutton"));
        dividebutton->setGeometry(QRect(670, 280, 91, 91));
        dividebutton->setStyleSheet(QString::fromUtf8("font: 26pt \"Times New Roman\";"));
        widget = new QWidget(Widget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(10, 460, 241, 611));
        widget->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        layoutWidget1 = new QWidget(widget);
        layoutWidget1->setObjectName(QString::fromUtf8("layoutWidget1"));
        layoutWidget1->setGeometry(QRect(0, 40, 121, 571));
        verticalLayout_2 = new QVBoxLayout(layoutWidget1);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(layoutWidget1);
        label->setObjectName(QString::fromUtf8("label"));
        label->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);\n"
""));

        verticalLayout_2->addWidget(label);

        label_2 = new QLabel(layoutWidget1);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout_2->addWidget(label_2);

        label_3 = new QLabel(layoutWidget1);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_2->addWidget(label_3);

        label_4 = new QLabel(layoutWidget1);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        verticalLayout_2->addWidget(label_4);

        label_5 = new QLabel(layoutWidget1);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_2->addWidget(label_5);

        label_6 = new QLabel(layoutWidget1);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        verticalLayout_2->addWidget(label_6);

        label_7 = new QLabel(layoutWidget1);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_2->addWidget(label_7);

        label_8 = new QLabel(layoutWidget1);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        verticalLayout_2->addWidget(label_8);

        label_9 = new QLabel(layoutWidget1);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_2->addWidget(label_9);

        label_10 = new QLabel(layoutWidget1);
        label_10->setObjectName(QString::fromUtf8("label_10"));

        verticalLayout_2->addWidget(label_10);

        label_11 = new QLabel(layoutWidget1);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_2->addWidget(label_11);

        layoutWidget2 = new QWidget(widget);
        layoutWidget2->setObjectName(QString::fromUtf8("layoutWidget2"));
        layoutWidget2->setGeometry(QRect(120, 10, 121, 571));
        verticalLayout_3 = new QVBoxLayout(layoutWidget2);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        label10 = new QLabel(layoutWidget2);
        label10->setObjectName(QString::fromUtf8("label10"));

        verticalLayout_3->addWidget(label10);

        label9 = new QLabel(layoutWidget2);
        label9->setObjectName(QString::fromUtf8("label9"));

        verticalLayout_3->addWidget(label9);

        label8 = new QLabel(layoutWidget2);
        label8->setObjectName(QString::fromUtf8("label8"));

        verticalLayout_3->addWidget(label8);

        label7 = new QLabel(layoutWidget2);
        label7->setObjectName(QString::fromUtf8("label7"));
        label7->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_3->addWidget(label7);

        label6 = new QLabel(layoutWidget2);
        label6->setObjectName(QString::fromUtf8("label6"));

        verticalLayout_3->addWidget(label6);

        label5 = new QLabel(layoutWidget2);
        label5->setObjectName(QString::fromUtf8("label5"));

        verticalLayout_3->addWidget(label5);

        label4 = new QLabel(layoutWidget2);
        label4->setObjectName(QString::fromUtf8("label4"));
        label4->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_3->addWidget(label4);

        label3 = new QLabel(layoutWidget2);
        label3->setObjectName(QString::fromUtf8("label3"));
        label3->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_3->addWidget(label3);

        label2 = new QLabel(layoutWidget2);
        label2->setObjectName(QString::fromUtf8("label2"));

        verticalLayout_3->addWidget(label2);

        label1 = new QLabel(layoutWidget2);
        label1->setObjectName(QString::fromUtf8("label1"));

        verticalLayout_3->addWidget(label1);

        label0 = new QLabel(layoutWidget2);
        label0->setObjectName(QString::fromUtf8("label0"));
        label0->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(255, 255, 255);"));

        verticalLayout_3->addWidget(label0);

        layoutWidget3 = new QWidget(Widget);
        layoutWidget3->setObjectName(QString::fromUtf8("layoutWidget3"));
        layoutWidget3->setGeometry(QRect(280, 480, 91, 571));
        verticalLayout = new QVBoxLayout(layoutWidget3);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        button10 = new QPushButton(layoutWidget3);
        button10->setObjectName(QString::fromUtf8("button10"));

        verticalLayout->addWidget(button10);

        button9 = new QPushButton(layoutWidget3);
        button9->setObjectName(QString::fromUtf8("button9"));

        verticalLayout->addWidget(button9);

        button8 = new QPushButton(layoutWidget3);
        button8->setObjectName(QString::fromUtf8("button8"));

        verticalLayout->addWidget(button8);

        button7 = new QPushButton(layoutWidget3);
        button7->setObjectName(QString::fromUtf8("button7"));

        verticalLayout->addWidget(button7);

        button6 = new QPushButton(layoutWidget3);
        button6->setObjectName(QString::fromUtf8("button6"));

        verticalLayout->addWidget(button6);

        button5 = new QPushButton(layoutWidget3);
        button5->setObjectName(QString::fromUtf8("button5"));

        verticalLayout->addWidget(button5);

        button4 = new QPushButton(layoutWidget3);
        button4->setObjectName(QString::fromUtf8("button4"));

        verticalLayout->addWidget(button4);

        button3 = new QPushButton(layoutWidget3);
        button3->setObjectName(QString::fromUtf8("button3"));

        verticalLayout->addWidget(button3);

        button2 = new QPushButton(layoutWidget3);
        button2->setObjectName(QString::fromUtf8("button2"));

        verticalLayout->addWidget(button2);

        button1 = new QPushButton(layoutWidget3);
        button1->setObjectName(QString::fromUtf8("button1"));

        verticalLayout->addWidget(button1);

        button0 = new QPushButton(layoutWidget3);
        button0->setObjectName(QString::fromUtf8("button0"));

        verticalLayout->addWidget(button0);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        calculateButton_1->setText(QCoreApplication::translate("Widget", "\346\235\241\347\240\201\345\210\260\346\225\260\345\255\227", nullptr));
        calculateButton_2->setText(QCoreApplication::translate("Widget", "\346\225\260\345\255\227\345\210\260\346\235\241\347\240\201", nullptr));
        label_23->setText(QCoreApplication::translate("Widget", "You can do it\357\274\201", nullptr));
        pushButton->setText(QCoreApplication::translate("Widget", "Decade", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Widget", "Kamen", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Widget", "Rider", nullptr));
        addbutton->setText(QCoreApplication::translate("Widget", "+", nullptr));
        dividebutton->setText(QCoreApplication::translate("Widget", "-", nullptr));
        label->setText(QString());
        label_2->setText(QString());
        label_3->setText(QString());
        label_4->setText(QString());
        label_5->setText(QString());
        label_6->setText(QString());
        label_7->setText(QString());
        label_8->setText(QString());
        label_9->setText(QString());
        label_10->setText(QString());
        label_11->setText(QString());
        label10->setText(QString());
        label9->setText(QString());
        label8->setText(QString());
        label7->setText(QString());
        label6->setText(QString());
        label5->setText(QString());
        label4->setText(QString());
        label3->setText(QString());
        label2->setText(QString());
        label1->setText(QString());
        label0->setText(QString());
        button10->setText(QCoreApplication::translate("Widget", "10", nullptr));
        button9->setText(QCoreApplication::translate("Widget", "9", nullptr));
        button8->setText(QCoreApplication::translate("Widget", "8", nullptr));
        button7->setText(QCoreApplication::translate("Widget", "7", nullptr));
        button6->setText(QCoreApplication::translate("Widget", "6", nullptr));
        button5->setText(QCoreApplication::translate("Widget", "5", nullptr));
        button4->setText(QCoreApplication::translate("Widget", "4", nullptr));
        button3->setText(QCoreApplication::translate("Widget", "3", nullptr));
        button2->setText(QCoreApplication::translate("Widget", "2", nullptr));
        button1->setText(QCoreApplication::translate("Widget", "1", nullptr));
        button0->setText(QCoreApplication::translate("Widget", "0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
