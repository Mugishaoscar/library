#include<iostream>
#include<string>
using namespace std;
#include "book.h"

book::book(string i,string t){
    title=t;
    isbn=i;
}
string book::getisbn(){ return isbn;
}
string book::gettitle(){ return title;
}