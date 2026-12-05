//Application file main.cpp
#include "passwordvalidator.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    PasswordValidator validator;
    validator.setWindowTitle("Password Validator");
    validator.show();
    return app.exec();
}
