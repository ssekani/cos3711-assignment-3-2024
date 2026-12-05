//Implementation file book.cpp
#include "book.h"
#include <iostream>

Book::Book(QString t, QStringList a, QString i, QDate p)
{
    setTitle(t);
    setAuthors(a);
    setIsbn(i);
    setPublicationDate(p);
}

void Book::setTitle(QString t)
{
    title = t;
}

void Book::setAuthors(QStringList t)
{
    authors = t;
}

void Book::setIsbn(QString i)
{
    isbn = i;
}

void Book::setPublicationDate(QDate p)
{
    publicationDate = p;
}

QString Book::getTitle() const
{
    return title;
}

QStringList Book::getAuthors() const
{
    return authors;
}

QString Book::getIsbn() const
{
    return isbn;
}

QDate Book::getPublicationDate() const
{
    return publicationDate;
}

void Book::obtainBookInfo()
{
    QString input;
    QTextStream qin(stdin);
    std::cout << "Enter the book title: ";
    input = qin.readLine();
    setTitle(input);
    std::cout << "Enter the authors (Comma separated): ";
    input = qin.readLine();
    QStringList authorsList = input.split(", ");
    setAuthors(authorsList);
    std::cout << "Enter the ISBN: ";
    input = qin.readLine();
    setIsbn(input);
    std::cout << "Enter the publication date (YYYY-MM-DD): ";
    input = qin.readLine();
    QDate date = QDate::fromString(input, "YYYY-MM-DD");
    setPublicationDate(date);
}
void Book::saveBook(Book &b)
{
    QFile file("book_data.txt");
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        std::cerr << "Could not open file for writing.\n";
        return;
    }

    QTextStream out(&file);
    out << "Title: " << b.getTitle() << "\n";
    out << "Authors: " << b.getAuthors().join(", ") << "\n";
    out << "ISBN: " << b.getIsbn() << "\n";
    out << "Publication Date: " << b.getPublicationDate().toString("yyyy-MM-dd") << "\n";

    file.close();
}

Book::~Book()
{

}
