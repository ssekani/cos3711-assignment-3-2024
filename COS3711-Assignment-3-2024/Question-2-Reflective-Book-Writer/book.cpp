//Implementation file book.cpp
#include "book.h"
#include <iostream>
#include <QTextStream>

Book::Book(QObject *parent) : QObject(parent)
{
}

Book::Book(QString t, QStringList a, QString i, QDate p, QObject *parent) : QObject(parent)
{
    setTitle(t);
    setAuthors(a);
    setIsbn(i);
    setPublicationDate(p);
    setObjectName("Book");
}

void Book::setTitle(QString t)
{
    if (title != t) {
        title = t;
        emit titleChanged();
    }
}

QString Book::getTitle() const
{
    return title;
}

void Book::setAuthors(QStringList a)
{
    if (authors != a) {
        authors = a;
        emit authorsChanged();
    }
}

QStringList Book::getAuthors() const
{
    return authors;
}

void Book::setIsbn(QString i)
{
    if (isbn != i) {
        isbn = i;
        emit isbnChanged();
    }
}

QString Book::getIsbn() const
{
    return isbn;
}

void Book::setPublicationDate(QDate p)
{
    if (publicationDate != p) {
        publicationDate = p;
        emit publicationDateChanged();
    }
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
    QDate date = QDate::fromString(input, "yyyy-MM-dd");
    setPublicationDate(date);
}

Book::~Book()
{
}
