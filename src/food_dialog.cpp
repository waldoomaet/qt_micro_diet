#include "food_dialog.h"

FoodDialog::FoodDialog(QWidget *parent): QDialog(parent)
{
    setWindowTitle("Create Food");

    nameEdit = new QLineEdit(this);
    calories = new QSpinBox(this);
    protein = new QSpinBox(this);
    carbs = new QSpinBox(this);
    fat = new QSpinBox(this);

    calories->setRange(0, 10000);
    protein->setRange(0, 1000);
    carbs->setRange(0, 1000);
    fat->setRange(0, 1000);

    auto *form = new QFormLayout;
    form->addRow("Name:", nameEdit);
    form->addRow("Calories:", calories);
    form->addRow("Protein:", protein);
    form->addRow("Carbs:", carbs);
    form->addRow("Fat:", fat);

    auto *buttons = new QDialogButtonBox(
        QDialogButtonBox::Ok | QDialogButtonBox::Cancel);

    connect(buttons, &QDialogButtonBox::accepted, this, &QDialog::accept);
    connect(buttons, &QDialogButtonBox::rejected, this, &QDialog::reject);

    auto *layout = new QVBoxLayout(this);
    layout->addLayout(form);
    layout->addWidget(buttons);
}

Food FoodDialog::getFood(){
    return Food(
        nameEdit->text(),
        calories->value(),
        protein->value(),
        carbs->value(),
        fat->value()
    );
}