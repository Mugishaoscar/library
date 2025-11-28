#include<iostream>
#include<string>
using namespace std;
#include "book.h"

book::book(string t,string i){
    title=t;
    isbn=i;
}
string book::