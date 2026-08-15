#include <QApplication>
#include "src/micro_diet.h"

int main(int argc, char *argv[]) {

  QApplication app(argc, argv);

  MicroDiet window;

  window.resize(700, 400);
  window.setWindowTitle("Micro Diet");
  window.show();

  return app.exec();
}
