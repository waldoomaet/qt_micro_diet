#include "food_widget.h"

FoodWidget::FoodWidget(Food foodParam, QWidget *parent) : QWidget(parent), food(foodParam)
{
    name = new QLabel(food.name, this);
    calories = new QLabel(QString::number(food.calories), this);
    protein = new QLabel(QString::number(food.protein), this);
    carbs = new QLabel(QString::number(food.carbs), this);
    fat = new QLabel(QString::number(food.fat), this);

    auto *formLayout = new QFormLayout;
    formLayout->setLabelAlignment(Qt::AlignRight | Qt::AlignVCenter);
    formLayout->addRow("Name:", name);
    formLayout->addRow("Calories:", calories);
    formLayout->addRow("Protein:", protein);
    formLayout->addRow("Carbs:", carbs);
    formLayout->addRow("Fat:", fat);

    setLayout(formLayout);
}

void FoodWidget::update() {
    calories->setText(QString::number(food.calories));
    protein->setText(QString::number(food.protein));
    carbs->setText(QString::number(food.carbs));
    fat->setText(QString::number(food.fat));
}