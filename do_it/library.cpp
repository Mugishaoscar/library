#include "library.h"
#include<string>
#include<iostream>
using namespace std;
book* library::findbook(string isbn) {
    for (auto& b : books) {
        if (b.getisbn() == isbn){return &b; }
            
        else{return nullptr;}
    }
    
    
}
