#pragma once

#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>
#include <QListWidget>
#include <QVector>
#include <QApplication>
#include "food_widget.h"
#include "food_dialog.h"

class MicroDiet : public QWidget
{

  Q_OBJECT

public:
  QListWidget *createdFood;
  QListWidget *diet;
  FoodWidget *summary;
  MicroDiet(QWidget *parent = nullptr);
};
