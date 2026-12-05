//Interface file bookinput.h
#ifndef BOOKINPUT_H
#define BOOKINPUT_H
#include "bookwriter.h"
#include "book.h"
#include <QPushButton>
#include <QVBoxLayout>
#include <QLineEdit>
#include <QWidget>
class BookInput : public QWidget
{
    Q_OBJECT
public:
    BookInput(QWidget *parent = nullptr);
private slots:
    void onSaveButtonClicked();
private:
    QLineEdit *titleEdit;
    QLineEdit *authorsEdit;
    QLineEdit *isbnEdit;
    QLineEdit *publicationDateEdit;
    QPushButton *saveButton;
    BookWriter writer;
};
#endif // BOOKINPUT_H
