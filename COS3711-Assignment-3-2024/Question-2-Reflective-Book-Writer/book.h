//Interface file book.h
#ifndef BOOK_H
#define BOOK_H

#include <QStringList>
#include <QObject>
#include <QString>
#include <QDate>
#include <QFile>

class Book : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString title READ getTitle WRITE setTitle NOTIFY titleChanged)
    Q_PROPERTY(QStringList authors READ getAuthors WRITE setAuthors NOTIFY authorsChanged)
    Q_PROPERTY(QString isbn READ getIsbn WRITE setIsbn NOTIFY isbnChanged)
    Q_PROPERTY(QDate publicationDate READ getPublicationDate WRITE setPublicationDate NOTIFY publicationDateChanged)
public:
    explicit Book(QObject *parent = nullptr);
    Book(QString t, QStringList a, QString i, QDate p, QObject *parent = nullptr);
    ~Book();

    void setTitle(QString t);
    QString getTitle() const;
    void setAuthors(QStringList a);
    QStringList getAuthors() const;
    void setIsbn(QString i);
    QString getIsbn() const;
    void setPublicationDate(QDate p);
    QDate getPublicationDate() const;
    void obtainBookInfo();

signals:
    void titleChanged();
    void authorsChanged();
    void isbnChanged();
    void publicationDateChanged();

private:
    QString title;
    QStringList authors;
    QString isbn;
    QDate publicationDate;
};

#endif // BOOK_H

