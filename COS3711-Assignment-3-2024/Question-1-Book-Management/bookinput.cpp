//Implementation file bookinput.cpp
#include "bookinput.h"
#include <QMessageBox>
#include <QFileDialog>

BookInput::BookInput(QWidget *parent)
    : QWidget(parent)
{
    QVBoxLayout *layout = new QVBoxLayout(this);
    titleEdit = new QLineEdit(this);
    titleEdit->setPlaceholderText("Enter book title");
    layout->addWidget(titleEdit);
    authorsEdit = new QLineEdit(this);
    authorsEdit->setPlaceholderText("Enter authors (comma separated)");
    layout->addWidget(authorsEdit);
    isbnEdit = new QLineEdit(this);
    isbnEdit->setPlaceholderText("Enter ISBN");
    layout->addWidget(isbnEdit);
    publicationDateEdit = new QLineEdit(this);
    publicationDateEdit->setPlaceholderText("Enter publication date (YYYY-MM-DD)");
    layout->addWidget(publicationDateEdit);
    saveButton = new QPushButton("Save Book", this);
    layout->addWidget(saveButton);
    connect(saveButton, &QPushButton::clicked, this, &BookInput::onSaveButtonClicked);
    setFixedSize(300,200);
}

void BookInput::onSaveButtonClicked()
{
    QString title = titleEdit->text();
    QStringList authors = authorsEdit->text().split(", ");
    QString isbn = isbnEdit->text();
    QDate publicationDate = QDate::fromString(publicationDateEdit->text(), "yyyy-MM-dd");
    if (title.isEmpty() || authors.isEmpty() || isbn.isEmpty() || !publicationDate.isValid())
    {
        QMessageBox::warning(this, "Invalid Input", "Please enter all fields correctly.");
        return;
    }
    Book newBook(title, authors, isbn, publicationDate);
    QString defaultFileName = "book_data";
    QString filePath = QFileDialog::getSaveFileName(this, "Save Book", QDir::homePath() + "/" + defaultFileName, "Text Files (*.txt)");
    if (writer.saveBook(newBook, filePath))
    {
        QMessageBox::information(this, "Success", "Book saved successfully!");
    }
    else
    {
        QMessageBox::critical(this, "Error", "Failed to save book.");
    }
}
