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
    const QMetaObject *metaObj = book.metaObject();
    for (int i = 0; i < metaObj->propertyCount(); ++i) {
        QMetaProperty property = metaObj->property(i);
        QString propertyName = property.name();
        QVariant propertyValue = book.property(propertyName.toUtf8().constData());

        out << propertyName << ": " << propertyValue.toString() << "\n";
    }
    file.close();
    return true;
}
