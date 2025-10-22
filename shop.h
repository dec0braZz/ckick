#ifndef SHOP_H
#define SHOP_H

#include <QPushButton>
#include <QLabel>
#include <QBoxLayout>
#include <QScrollArea>
#include <QFrame>
#include <QMap>
#include <QStackedWidget>
#include <cmath>
#include<QtWidgets>
#include <window.h>


class Shop : public QWidget
{
    Q_OBJECT

public:
    explicit Shop(QWidget *parent = nullptr);
    ~Shop();
    QPushButton *clanButton;
    QPushButton *messagesButton;
    QPushButton *settingsButton;
    QPushButton *BACK;
    QPushButton* shopButton;
    QBoxLayout *Menu;
    double *score;

    void onClanClicked();
    void onMessageCliked();
    void onShopCliked();
    void onSettingCliked();
    void connectedSignals();
    void setScore(double *score);
    void updateScoreDisplay();

private:
    struct Shoped{
      QString id;
      QString name;
      QString description;
      double basePrice;
      double currentPrice;
      int level;
      int maxlevel;
      double multilevel;
      QString icon;

    };

    QMap<QString, Shoped> Shopeds;
    QMap<QString, QPushButton*> shopButtons;
    QMap<QString, QLabel*> shopLabels;
    QStackedWidget *mainStack;
    QWidget *shopWidget;
    QWidget *menuWidget; // Добавлен виджет меню

    void Update();
    void SetupShop();
    void showMenu();
    void buyUprade(const QString& upgradeId);
    void updateBuyButtons();
};

#endif // SHOP_H
