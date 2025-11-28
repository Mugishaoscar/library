#ifndef BOOK_H
#define BOOK_H
#include<string>
using namespace std;
string title;
string isbn;
class book{
    book(string t,string i);

    string gettitle();
    string getisbn();
};
#endif