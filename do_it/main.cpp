#include <iostream>
#include "library.h"
#include "book.h"
using namespace std;

int main() {
    library lib;  // Correct class name

    // Add a book
    lib.books.push_back(book("111", "computer"));

    // Search for a book
    book* result = lib.findbook("111");

    if (result != nullptr) {
        cout << "Book found: " << result->gettitle() << endl;
    } else {
        cout << "Not found";
    }

    return 0;
}
