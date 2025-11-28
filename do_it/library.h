#ifndef LIBRARY_H
#define LIBRARY_H
#include "book.h"
#include<vector>
class library{
    public:
    vector<book> books;
    book* findbook(string isbn);
};
#endif