#include "button.h"
Button::Button(QWidget * parent)
    :QPushButton(parent)
{
    this->setText("Кликни меня!");
    this->setFixedSize(100,100);
    this->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
    this->setStyleSheet("border-radius: 50px; background-color: blue; color: white; font-size: 14px;"); // 10px - радиус скругления

}
