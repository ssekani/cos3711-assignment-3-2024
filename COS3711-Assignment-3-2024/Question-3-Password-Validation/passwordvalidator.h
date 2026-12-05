//Interface file passwordvalidator.h
#ifndef PASSWORDVALIDATOR_H
#define PASSWORDVALIDATOR_H
#include <QRegularExpression>
#include <QVBoxLayout>
#include <QMessageBox>
#include <QPushButton>
#include <QLineEdit>
#include <QCheckBox>
#include <QWidget>
#include <QLabel>
class PasswordValidator : public QWidget
{
    Q_OBJECT
public:
    explicit PasswordValidator(QWidget *parent = nullptr);
private slots:
    void validatePassword();
private:
    QLineEdit *passwordInput;
    QCheckBox *rule1CheckBox;
    QCheckBox *rule2CheckBox;
    QCheckBox *rule3CheckBox;
    QPushButton *validateButton;
    QLabel *resultLabel;
    bool validateRule1(const QString &password);
    bool validateRule2(const QString &password);
    bool validateRule3(const QString &password);
};
#endif // PASSWORDVALIDATOR_H
