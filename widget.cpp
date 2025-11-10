#include "widget.h"
#include "ui_widget.h"
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    QPushButton *buttons[11] = {ui->button0, ui->button1, ui->button2, ui->button3, ui->button4, ui->button5,
                                ui->button6, ui->button7, ui->button8, ui->button9, ui->button10};


    // 在构造函数中初始化 labels 数组
    labels[0] = ui->label0;
    labels[1] = ui->label1;
    labels[2] = ui->label2;
    labels[3] = ui->label3;
    labels[4] = ui->label4;
    labels[5] = ui->label5;
    labels[6] = ui->label6;
    labels[7] = ui->label7;
    labels[8] = ui->label8;
    labels[9] = ui->label9;
    labels[10] = ui->label10;

    for (int i = 0; i < 11; ++i) {


        labels[i]->setAlignment(Qt::AlignCenter);
        labels[i]->setStyleSheet("background-color: black; color: white;"); // 初始样式
        labels[i]->setText("0");


        connect(buttons[i], &QPushButton::clicked, this, [=]() { updateLabel(i); });
        states[i] = true; // 初始状态为黑色
    }

    // 连接点击“计算”按钮的信号，调用calculateDecimal函数
    connect(ui->calculateButton_1, &QPushButton::clicked, this, &Widget::calculateDecimal);
    // 连接点击“计算十进制到二进制”按钮的信号，调用转换函数
    connect(ui->calculateButton_2, &QPushButton::clicked, this, &Widget::convertToBinary);
    connect(ui->addbutton, &QPushButton::clicked, this, &Widget::textnumadd);
    connect(ui->dividebutton, &QPushButton::clicked, this, &Widget::textnumdivide);


}

Widget::~Widget()
{
    delete ui;
}

void Widget::updateLabel(int index) {
    qDebug() << "Button" << index << "clicked";
    // 切换状态
    states[index] = !states[index];

    // 更新标签样式和数字
    if (states[index]) {
        labels[index]->setStyleSheet("background-color: black; color: white;");
        labels[index]->setText("0");
    } else {
        labels[index]->setStyleSheet("background-color: white; color: black;");
        labels[index]->setText("1");
    }
}

// 计算二进制值并转换为十进制
void Widget::calculateDecimal() {
    int binaryValue = 0;

    // 取出每个 label 的文本并转换为整数存入数组
    for (int i = 0; i < 11; ++i) {
        // 获取标签文本
        QString text = labels[i]->text();
        // 如果文本为 "1"，则设置相应的二进制值为 1
        int bitValue = (text == "1") ? 1 : 0;
        qDebug() << "bitValue:" << bitValue ;
        binaryValue |= (bitValue << (10 - i));  // 将二进制值合并
    }
    qDebug() << "binaryValue:" << binaryValue ;
    // 显示计算的十进制结果
    ui->textEdit->clear();  // 清空之前的结果
    ui->textEdit->append(QString::number(binaryValue));  // 显示十进制数
}


// 将十进制值转换为二进制，并设置到标签上
void Widget::convertToBinary() {
    // 从 QTextEdit 中获取十进制值
    bool ok;
    int decimalValue = ui->textEdit->toPlainText().toInt(&ok);

    // 如果输入值是有效的数字
    if (ok) {
        // 将十进制值转换为二进制字符串
        QString binaryString = QString::number(decimalValue, 2).rightJustified(11, '0'); // 保证二进制数有11位，不足补0

        // 将二进制字符串的每一位设置到对应标签
        for (int i = 0; i < 11; ++i) {
            // 获取二进制字符串的每一位
            QChar bit = binaryString[i];

            // 如果是 '1'，则设置标签为白色背景，黑色文本
            if (bit == '0') {
                labels[i]->setStyleSheet("background-color: black; color: white;");
                labels[i]->setText("0");
            } else {  // 如果是 '0'，则设置标签为黑色背景，白色文本
                labels[i]->setStyleSheet("background-color: white; color: black;");
                labels[i]->setText("1");
            }
        }
    } else {
        // 输入无效时，清空标签
        for (int i = 0; i < 11; ++i) {
            labels[i]->setText("0");
            labels[i]->setStyleSheet("background-color: white; color: black;");
        }
    }
}

void Widget::textnumadd() {
    bool ok;
    int currentValue = ui->textEdit->toPlainText().toInt(&ok);

    // 如果当前文本是有效的整数
    if (ok) {
        // 增加 1
        currentValue++;

        // 如果超过最大值，复位为 0
        if (currentValue > maxValue) {
            currentValue = 0;
        }

        // 更新 QTextEdit 显示新的数字
        ui->textEdit->setPlainText(QString::number(currentValue));
    } else {
        // 如果文本不是有效数字，重置为 0
        ui->textEdit->setPlainText("0");
    }


}

void Widget::textnumdivide() {
    bool ok;
    int currentValue = ui->textEdit->toPlainText().toInt(&ok);

    // 如果当前文本是有效的整数
    if (ok) {
        // 增加 1
        currentValue--;

        // 如果超过最大值，复位为 0
        if (currentValue < 0) {
            currentValue = maxValue;
        }

        // 更新 QTextEdit 显示新的数字
        ui->textEdit->setPlainText(QString::number(currentValue));
    } else {
        // 如果文本不是有效数字，重置为 0
        ui->textEdit->setPlainText("0");
    }


}
