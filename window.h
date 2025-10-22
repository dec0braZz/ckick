#ifndef WINDOW_H
#define WINDOW_H

#include <QWidget>
#include <QLabel>

class Button;
class Shop;

class Window : public QWidget
{
    Q_OBJECT

public:
    Window(QWidget *parent = nullptr);
    double score;

private slots:
    void updateScore(); // Убрали параметр double newScore

private:
    Button *button; // Используем класс Button
    QLabel *scoreLabel;
    Shop *shop;

};

#endif // WINDOW_H
