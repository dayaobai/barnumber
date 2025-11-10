#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QLabel>


QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();


private slots:
    void updateLabel(int index);
    void calculateDecimal();
    void convertToBinary();
    void textnumadd();
    void textnumdivide();



private:
    Ui::Widget *ui;
    QLabel *labels[11];
    bool states[11];

    //11位二进制对应的十进制最大是2047
    int maxValue = 2047;
};
#endif // WIDGET_H
