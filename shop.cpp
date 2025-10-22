#include "shop.h"
#include <QVBoxLayout>
#include <QHBoxLayout>

Shop::Shop(QWidget *parent)
    : QWidget(parent)
{

    mainStack = new QStackedWidget(this);


    menuWidget = new QWidget();
    QHBoxLayout *menu = new QHBoxLayout(menuWidget);
    menu->setContentsMargins(5,5,5,5);
    menu->setSpacing(5);

    clanButton = new QPushButton("Клан", menuWidget);
    clanButton->setFixedSize(90,50);
    clanButton->setStyleSheet("QPushButton { background-color: #8e44ad; color: white; border: none; padding: 15px; border-radius: 8px; font-weight: bold; font-size: 14px; } QPushButton:hover { background-color: #9b59b6; }");

    messagesButton = new QPushButton("Топ", menuWidget);
    messagesButton->setFixedSize(90,50);
    messagesButton->setStyleSheet("QPushButton { background-color: #3498db; color: white; border: none; padding: 15px; border-radius: 8px; font-weight: bold; font-size: 14px; } QPushButton:hover { background-color: #5dade2; }");

    shopButton = new QPushButton("Магазин", menuWidget);
    shopButton->setFixedSize(90,50);
    shopButton->setStyleSheet("QPushButton { background-color: #f39c12; color: white; border: none; padding: 15px; border-radius: 8px; font-weight: bold; font-size: 14px; } QPushButton:hover { background-color: #f7dc6f; }");

    settingsButton = new QPushButton("Настройки", menuWidget);
    settingsButton->setFixedSize(90,50);
    settingsButton->setStyleSheet("QPushButton { background-color: #95a5a6; color: white; border: none; padding: 15px; border-radius: 8px; font-weight: bold; font-size: 14px; } QPushButton:hover { background-color: #bdc3c7; }");

    menu->addWidget(clanButton);
    menu->addWidget(messagesButton);
    menu->addWidget(shopButton);
    menu->addWidget(settingsButton);

    // Добавляем меню в stacked widget
    mainStack->addWidget(menuWidget);

    // Создаем магазин
    SetupShop();

    // Устанавливаем главный layout
    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    mainLayout->addWidget(mainStack);
    setLayout(mainLayout);

    // Подключаем сигналы
    connectedSignals();
}

void Shop::onClanClicked(){
    // Реализация для клана
}

void Shop::onMessageCliked(){
    // Реализация для топа
}

void Shop::onShopCliked(){
    // Переключаемся на магазин
    mainStack->setCurrentWidget(shopWidget);
}

void Shop::onSettingCliked(){
    // Реализация для настроек
}

void Shop::connectedSignals(){
    connect(clanButton, &QPushButton::clicked, this, &Shop::onClanClicked);
    connect(messagesButton, &QPushButton::clicked, this, &Shop::onMessageCliked);
    connect(shopButton, &QPushButton::clicked, this, &Shop::onShopCliked);
    connect(settingsButton, &QPushButton::clicked, this, &Shop::onSettingCliked);
}

void Shop::Update(){
    // Добавляем несколько улучшений для демонстрации
    Shoped clickPower;
    clickPower.id = "click_power";
    clickPower.name = "Сила клика";
    clickPower.description = "Увеличивает число очков за раз";
    clickPower.basePrice = 0.02;
    clickPower.currentPrice = 0.02;
    clickPower.level = 0;
    clickPower.maxlevel = 100;
    clickPower.multilevel = 0.1;
    clickPower.icon = "🖱️";
    Shopeds["click_power"] = clickPower;

    // Обложки новых улучшений (визуальные карточки)
    Shoped autoClick;
    autoClick.id = "auto_click";
    autoClick.name = "Автокликер";
    autoClick.description = "Автоматически кликает за вас";
    autoClick.basePrice = 100.00;
    autoClick.currentPrice = 100.00;
    autoClick.level = 0;
    autoClick.maxlevel = 100;
    autoClick.multilevel = 0.1;
    autoClick.icon = "🤖";
    Shopeds["auto_click"] = autoClick;

    Shoped critChance;
    critChance.id = "crit_chance";
    critChance.name = "Шанс крит. клика";
    critChance.description = "Иногда дает x2 очка";
    critChance.basePrice = 250.00;
    critChance.currentPrice = 250.00;
    critChance.level = 0;
    critChance.maxlevel = 100;
    critChance.multilevel = 0.1;
    critChance.icon = "🎯";
    Shopeds["crit_chance"] = critChance;

    Shoped offlineIncome;
    offlineIncome.id = "offline_income";
    offlineIncome.name = "Оффлайн доход";
    offlineIncome.description = "Копит очки, пока вы не в игре";
    offlineIncome.basePrice = 500.00;
    offlineIncome.currentPrice = 500.00;
    offlineIncome.level = 0;
    offlineIncome.maxlevel = 100;
    offlineIncome.multilevel = 0.1;
    offlineIncome.icon = "⏰";
    Shopeds["offline_income"] = offlineIncome;

    Shoped shopDiscount;
    shopDiscount.id = "shop_discount";
    shopDiscount.name = "Скидка в магазине";
    shopDiscount.description = "Снижает цены на покупки";
    shopDiscount.basePrice = 750.00;
    shopDiscount.currentPrice = 750.00;
    shopDiscount.level = 0;
    shopDiscount.maxlevel = 100;
    shopDiscount.multilevel = 0.1;
    shopDiscount.icon = "🏷️";
    Shopeds["shop_discount"] = shopDiscount;

    Shoped speedBoost;
    speedBoost.id = "speed_boost";
    speedBoost.name = "Скорость игры";
    speedBoost.description = "Ускоряет прогресс и анимации";
    speedBoost.basePrice = 900.00;
    speedBoost.currentPrice = 900.00;
    speedBoost.level = 0;
    speedBoost.maxlevel = 100;
    speedBoost.multilevel = 0.1;
    speedBoost.icon = "⚡";
    Shopeds["speed_boost"] = speedBoost;


}

void Shop::SetupShop(){
    shopWidget = new QWidget();
    QVBoxLayout *shopLayout = new QVBoxLayout(shopWidget);

    QLabel *shopTitle = new QLabel("МАГАЗИН УЛУЧШЕНИЙ", shopWidget);
    shopTitle->setAlignment(Qt::AlignCenter);
    shopTitle->setStyleSheet("font-size: 20px; font-weight: bold; color: #2c3e50; margin: 10px;");
    shopLayout->addWidget(shopTitle);

    BACK = new QPushButton("← Назад в меню", shopWidget);
    BACK->setStyleSheet("QPushButton { background-color: #95a5a6; color: white; border: none; padding: 10px; border-radius: 5px; font-weight: bold; } QPushButton:hover { background-color: #bdc3c7; }");
    shopLayout->addWidget(BACK);

    QScrollArea *scroll = new QScrollArea(shopWidget);
    scroll->setWidgetResizable(true);
    scroll->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

    QWidget *updatesWidget = new QWidget();
    updatesWidget->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
    QVBoxLayout *updatesLayout = new QVBoxLayout(updatesWidget);
    updatesLayout->setContentsMargins(6,6,6,6);
    updatesLayout->setSpacing(6);

    Update(); // Загружаем улучшения

    // Создаем виджеты для каждого улучшения
    for (auto it = Shopeds.begin(); it != Shopeds.end(); ++it){
        const QString &upgradeId = it.key();
        const Shoped &upgrade = it.value();

        QFrame *updateFrame = new QFrame();
        updateFrame->setFrameStyle(QFrame::Box);
        updateFrame->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
        updateFrame->setStyleSheet("QFrame { border: 1px solid #d0d7de; border-radius: 12px; margin: 6px; background-color: #f8fafc; }QFrame:hover { border-color: #aab7c4; background-color: #f2f6fb; }");
//        updateFrame->setFixedHeight(120);

        QHBoxLayout *frameLayout = new QHBoxLayout(updateFrame);
        frameLayout->setContentsMargins(10,8,10,8);
        frameLayout->setSpacing(8);

        // Левая часть: информация об улучшении
        QVBoxLayout *infoLayout = new QVBoxLayout();
        infoLayout->setSpacing(5);
        infoLayout->setAlignment(Qt::AlignTop);

        QLabel *iconLabel = new QLabel(upgrade.icon);
        iconLabel->setStyleSheet("font-size: 22px; margin-bottom: 4px;border: none; background: transparent;");
        iconLabel->setAlignment(Qt::AlignCenter);
        iconLabel->setFixedSize(40,40);

        QLabel *nameLabel = new QLabel(upgrade.name);
        nameLabel->setStyleSheet("font-size: 16px; font-weight: 600; color: #1f2937; margin-bottom: 4px; border: none; background: transparent;");

        QLabel *descLabel = new QLabel(upgrade.description);
        descLabel->setStyleSheet("font-size: 11px; color: #6b7280; line-height: 1.25;border: none; background: transparent;");
        descLabel->setWordWrap(true);

        QLabel *levelLabel = new QLabel(QString("Уровень: %1/%2").arg(upgrade.level).arg(upgrade.maxlevel));
        levelLabel->setStyleSheet("font-size: 12px; color: #16a34a; font-weight: 600; border: none; background: transparent;");


        infoLayout->addWidget(iconLabel);
        infoLayout->addWidget(nameLabel);
        infoLayout->addWidget(descLabel);
        infoLayout->addWidget(levelLabel);
        infoLayout->addStretch();

        // Правая часть: кнопка покупки
        QPushButton *buyButton = new QPushButton(QString("Купить\n%1 $").arg(upgrade.currentPrice, 0, 'f', 2));
        buyButton->setFixedSize(96, 72);
        buyButton->setStyleSheet("QPushButton { background-color: #f59e0b; color: #ffffff; border: none; padding: 8px; border-radius: 10px; font-weight: 700; font-size: 12px; } QPushButton:hover { background-color: #fbbf24; } QPushButton:disabled { background-color: #d1d5db; color: #6b7280; }");


//        buyButton->setEnabled(upgrade.level < upgrade.maxlevel);
//        if (!buyButton->isEnabled()) {
//            buyButton->setText("Скоро");
//        }

        frameLayout->addLayout(infoLayout);
        frameLayout->addWidget(buyButton);


        updatesLayout->addWidget(updateFrame);

        // Сохраняем кнопки и лейблы для обновления
        shopButtons[upgradeId] = buyButton;
        shopLabels[upgradeId] = levelLabel;

        // Подключаем кнопку покупки
        connect(buyButton, &QPushButton::clicked, [this, upgradeId](){
            buyUprade(upgradeId);
        });
    }

    scroll->setWidget(updatesWidget);
    shopLayout->addWidget(scroll);

    // Добавляем магазин в stacked widget
    mainStack->addWidget(shopWidget);

    // Подключаем кнопку назад
    connect(BACK, &QPushButton::clicked, this, &Shop::showMenu);
    
    // Обновляем состояние кнопок после создания магазина
    updateBuyButtons();
}
void Shop::setScore(double *score) {
    this->score = score;
    // Обновляем состояние кнопок после установки указателя на баланс
    updateBuyButtons();
}

void Shop::updateScoreDisplay() {
    // Обновляем состояние кнопок при изменении баланса
    updateBuyButtons();
}

void Shop::showMenu(){
    // Переключаемся обратно на меню
    mainStack->setCurrentWidget(menuWidget);
}

void Shop::buyUprade(const QString& upgradeId){
    if (Shopeds.contains(upgradeId)) {
        Shoped &upgrade = Shopeds[upgradeId];
        if (upgrade.level < upgrade.maxlevel && *score >= upgrade.currentPrice) {
            // Проверяем баланс игрока и вычитаем стоимость покупки
            *score -= upgrade.currentPrice;
            *score = *score *1.2;
            
            upgrade.level++;
            upgrade.currentPrice = upgrade.basePrice * pow(1.0 + upgrade.multilevel, upgrade.level);

            // Обновляем интерфейс
            shopLabels[upgradeId]->setText(QString("Уровень: %1/%2").arg(upgrade.level).arg(upgrade.maxlevel));
            shopButtons[upgradeId]->setText(QString("Купить\n%1 $").arg(upgrade.currentPrice, 0, 'f', 2));

            if (upgrade.level >= upgrade.maxlevel) {
                shopButtons[upgradeId]->setEnabled(false);
                shopButtons[upgradeId]->setText("Макс. ур.");
            }

            // Обновляем кнопки покупки в зависимости от доступного баланса
            updateBuyButtons();
        }
    }
}

void Shop::updateBuyButtons() {
    // Обновляем состояние всех кнопок покупки в зависимости от доступного баланса
    for (auto it = Shopeds.begin(); it != Shopeds.end(); ++it) {
        const QString &upgradeId = it.key();
        const Shoped &upgrade = it.value();
        
        if (shopButtons.contains(upgradeId)) {
            QPushButton *buyButton = shopButtons[upgradeId];
            
            // Проверяем, можно ли купить улучшение
            bool canBuy = (*score >= upgrade.currentPrice) && (upgrade.level < upgrade.maxlevel);
            buyButton->setEnabled(canBuy);

        }
    }
}

Shop::~Shop()
{
}
