//Implementation file bookwriter.cpp
#include "bookwriter.h"

BookWriter::BookWriter()
{

}

bool BookWriter::saveBook(const Book &book, const QString &filePath)
{
    QFile file(filePath);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        return false;
    }
    QTextStream out(&file);
    out << "Title: " << book.getTitle() << "\n";
    out << "Authors: " << book.getAuthors().join(", ") << "\n";
    out << "ISBN: " << book.getIsbn() << "\n";
    out << "Publication Date: " << book.getPublicationDate().toString("yyyy-MM-dd") << "\n";
    file.close();
    return true;
}
