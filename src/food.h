#pragma once

#include <QTextStream>

struct Food
{
    QString name;
    int calories;
    int protein;
    int carbs;
    int fat;

    Food(QString name,
         int calories,
         int protein,
         int carbs,
         int fat)
        : name(name), calories(calories),
          protein(protein), carbs(carbs), fat(fat)
    {
    }
    Food(const Food &other) = default;

    Food operator+=(const Food &other)
    {
        return Food(
            this->name, 
            this->calories += other.calories,
            this->protein += other.protein,
            this->carbs += other.carbs,
            this->fat += other.fat
        );
    }

    Food operator-=(const Food &other)
    {
        return Food(
            this->name, 
            this->calories -= other.calories,
            this->protein -= other.protein,
            this->carbs -= other.carbs,
            this->fat -= other.fat
        );
    }
};