#include "window.h"
#include "shop.h"
#include "button.h"
#include <QVBoxLayout>

Window::Window(QWidget *parent)
    : QWidget(parent), score(0.0)
{
    setWindowTitle("slik sokol");
    resize(375,812);

    // Создаем layout напрямую для главного окна
    QVBoxLayout *mainLayout = new QVBoxLayout();
    setLayout(mainLayout);


    scoreLabel = new QLabel(this);
    scoreLabel->setText(QString("Баланс: %1").arg(score, 0, 'f', 3));
    scoreLabel->setStyleSheet("font-size: 20px; color: black; background-color: white; border: 1px solid black; padding: 5px;");
    scoreLabel->setAlignment(Qt::AlignCenter);

    button = new Button(this); // Используем класс Button

    mainLayout->addWidget(scoreLabel);
    mainLayout->addWidget(button, 0, Qt::AlignCenter); // Центрируем кнопку, не растягиваем

    // Магазин (занимает оставшееся пространство)
    shop = new Shop(this);
    shop->setScore(&score);
    mainLayout->addWidget(shop);

    connect(button, &QPushButton::clicked, this, &Window::updateScore);
}

void Window::updateScore(){
    score += 0.005;
    scoreLabel->setText(QString("Баланс: %1").arg(score, 0, 'f', 3));
    // Обновляем состояние кнопок в магазине при изменении баланса
    shop->updateScoreDisplay();
}
