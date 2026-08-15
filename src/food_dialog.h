#pragma once

#include <QDialog>
#include <QLineEdit>
#include <QSpinBox>
#include <QFormLayout>
#include <QDialogButtonBox>
#include "food.h"

class FoodDialog : public QDialog
{
    Q_OBJECT

public:
    QLineEdit *nameEdit;
    QSpinBox *calories;
    QSpinBox *protein;
    QSpinBox *carbs;
    QSpinBox *fat;
    FoodDialog(QWidget *parent = nullptr);
    Food getFood();
};