//Implementation file passwordvalidator.cpp
#include "passwordvalidator.h"
#include "./ui_passwordvalidator.h"

PasswordValidator::PasswordValidator(QWidget *parent)
    : QWidget(parent)
{
    QVBoxLayout *layout = new QVBoxLayout(this);
    QLabel *label = new QLabel("Enter Password:");
    passwordInput = new QLineEdit(this);
    passwordInput->setEchoMode(QLineEdit::Password);
    rule1CheckBox = new QCheckBox("Rule 1: Minimum 5 characters, no spaces.", this);
    rule2CheckBox = new QCheckBox("Rule 2: 5 characters, third character is a digit or a-f/A-F.", this);
    rule3CheckBox = new QCheckBox("Rule 3: 4-6 digits, no leading 0.", this);
    validateButton = new QPushButton("Validate Password", this);
    resultLabel = new QLabel(this);
    layout->addWidget(label);
    layout->addWidget(passwordInput);
    layout->addWidget(rule1CheckBox);
    layout->addWidget(rule2CheckBox);
    layout->addWidget(rule3CheckBox);
    layout->addWidget(validateButton);
    layout->addWidget(resultLabel);
    setLayout(layout);
    connect(validateButton, &QPushButton::clicked, this, &PasswordValidator::validatePassword);
}

void PasswordValidator::validatePassword()
{
    QString password = passwordInput->text();

    if (rule1CheckBox->isChecked())
    {
        if (validateRule1(password))
        {
            QMessageBox::information(this, "Success", "Password is valid under Rule 1.");
        }
        else
        {
            QMessageBox::warning(this, "Invalid", "Password is invalid under Rule 1.");
        }
    }
    else if (rule2CheckBox->isChecked())
    {
        if (validateRule2(password))
        {
            QMessageBox::information(this, "Success", "Password is valid under Rule 2.");
        }
        else
        {
            QMessageBox::warning(this, "Invalid", "Password is invalid under Rule 2.");
        }
    }
    else if (rule3CheckBox->isChecked())
    {
        if (validateRule3(password))
        {
            QMessageBox::information(this, "Success", "Password is valid under Rule 3.");
        }
        else
        {
            QMessageBox::warning(this, "Invalid", "Password is invalid under Rule 3.");
        }
    }
    else
    {
        QMessageBox::warning(this, "Invalid", "Please select a rule.");
    }
}

bool PasswordValidator::validateRule1(const QString &password)
{
    return password.length() >= 5 && !password.contains(" ");
}

bool PasswordValidator::validateRule2(const QString &password)
{
    if (password.length() != 5)
    {
        return false;
    }
    QChar thirdChar = password[2];
    return thirdChar.isDigit() || (thirdChar >= 'a' && thirdChar <= 'f') || (thirdChar >= 'A' && thirdChar <= 'F');
}

bool PasswordValidator::validateRule3(const QString &password)
{
    if (password.length() < 4 || password.length() > 6)
    {
        return false;
    }
    if (password[0] == '0')
    {
        return false;
    }
    for (QChar c : password)
    {
        if (!c.isDigit())
        {
            return false;
        }
    }
    return true;
}

