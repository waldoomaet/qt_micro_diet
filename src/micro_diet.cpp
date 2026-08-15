#include "micro_diet.h"

MicroDiet::MicroDiet(QWidget *parent) : QWidget(parent)
{
    auto *vbox = new QVBoxLayout(this);

    auto *createFood = new QPushButton("Create food", this);
    vbox->addWidget(createFood);

    auto *hbox = new QHBoxLayout();
    hbox->setSpacing(3);

    createdFood = new QListWidget(this);
    diet = new QListWidget(this);
    summary = new FoodWidget(Food(QString("Summary"), 0, 0, 0, 0), this);

    hbox->addWidget(createdFood);
    hbox->addWidget(diet);
    hbox->addWidget(summary);

    vbox->addItem(hbox);

    connect(createFood, &QPushButton::clicked, this, [this]
            {
                FoodDialog dialog(this);

                if (dialog.exec() == QDialog::Accepted)
                {
                    auto *newFood = new FoodWidget(dialog.getFood(), this);
                    QListWidgetItem *item = new QListWidgetItem(createdFood);
                    item->setSizeHint(newFood->sizeHint());
                    createdFood->addItem(item);
                    createdFood->setItemWidget(item, newFood);
                } 
            });

    // move an item to diet
    connect(createdFood, &QListWidget::clicked, this,
            [this](const QModelIndex &index)
            {
                QListWidgetItem *item = createdFood->item(index.row());
                auto *foodWidget = static_cast<FoodWidget *>(createdFood->itemWidget(item));
                auto *newDiet = new FoodWidget(foodWidget->food, this);
                auto *listItem = new QListWidgetItem();
                diet->addItem(listItem);
                listItem->setSizeHint(newDiet->sizeHint());
                diet->setItemWidget(listItem, newDiet);
                summary->food += foodWidget->food;
                summary->update();
            });
    
    // delete item from createFood
    // TODO: delete also from diet
    connect(createdFood, &QListWidget::doubleClicked, this,
            [this](const QModelIndex &index)
            {
                delete createdFood->takeItem(index.row());
            });

    // delete item from diet
    connect(diet, &QListWidget::doubleClicked, this,
            [this](const QModelIndex &index)
            {
                QListWidgetItem *item = diet->item(index.row());
                auto *foodWidget = static_cast<FoodWidget *>(diet->itemWidget(item));
                summary->food -= foodWidget->food;
                summary->update();
                delete diet->takeItem(index.row());
            });

    setLayout(vbox);
}