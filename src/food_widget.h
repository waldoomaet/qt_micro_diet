#pragma once

#include <QWidget>
#include <QLabel>
#include <QFormLayout>
#include "food.h"

class FoodWidget : public QWidget
{

public:
  Food food;
  QLabel *name;
  QLabel *calories;
  QLabel *protein;
  QLabel *carbs;
  QLabel *fat;
  
  FoodWidget(Food food, QWidget *parent = nullptr);
  void update();
};
