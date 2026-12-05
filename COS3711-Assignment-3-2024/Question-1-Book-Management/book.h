//Interface file book.h
#ifndef BOOK_H
#define BOOK_H
#include <QStringList>
#include <QString>
#include <QDate>
#include <QFile>
class Book
{
public:
    Book(QString t, QStringList a, QString i, QDate p);
    ~Book();
    void setTitle(QString t);
    void setAuthors(QStringList a);
    void setIsbn(QString i);
    void setPublicationDate(QDate p);
    QString getTitle() const;
    QStringList getAuthors() const;
    QString getIsbn() const;
    QDate getPublicationDate() const;
    void obtainBookInfo();
    void saveBook(Book &b);
private:
    QString title;
    QStringList authors;
    QString isbn;
    QDate publicationDate;
};
#endif // BOOK_H
