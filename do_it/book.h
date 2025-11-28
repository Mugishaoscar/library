#ifndef BOOK_H
#define BOOK_H
#include<string>
using namespace std;
class book{
    string title;
    string isbn;
    public:
    book(string t,string i);

    string gettitle();
    string getisbn();
};
#endif