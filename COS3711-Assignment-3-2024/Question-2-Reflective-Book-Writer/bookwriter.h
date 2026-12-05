//Interface file bookwriter.h
#ifndef BOOKWRITER_H
#define BOOKWRITER_H
#include "book.h"
#include <QFile>
#include <QTextStream>
#include <QMetaObject>
#include <QMetaProperty>

class BookWriter
{
public:
    BookWriter();
    bool saveBook(const Book &book, const QString &filePath);
};
#endif // BOOKWRITER_H
