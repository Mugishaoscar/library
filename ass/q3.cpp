// #include <iostream>
// #include <vector>
// #include <string>
// #include <ctime>
// using namespace std;


// enum Genre { fiction, nonfiction, periodical, biography, children };

// // helper function to convert enum to string
// string genreToString(Genre g) {
//     switch (g) {
//         case fiction: return "Fiction";
//         case nonfiction: return "Nonfiction";
//         case periodical: return "Periodical";
//         case biography: return "Biography";
//         case children: return "Children";
//     }
//     return "Unknown";
// }
// // convert string to genre;
//     Genre stringToGenre(string s){
//     if (s == "fiction") {return fiction;}
//     if (s == "nonfiction") return nonfiction;
//     if (s == "periodical") return periodical;
//     if (s == "biography") return biography;
//     if (s == "children") return children;

//     // Default
//     return fiction;
//     }

// class Book {
// private:
//     string isbn;
//     string title;
//     string author;
//     int copyright;
//     bool checked_out;
//     Genre genre;

// public:
//     // Constructor
//     Book(string i, string t, string a, int c, Genre g)
//         : isbn(i), title(t), author(a), copyright(c), genre(g), checked_out(false) {}

//     // Getters
//     string getISBN() const { return isbn; }
//     string getTitle() const { return title; }
//     string getAuthor() const { return author; }
//     int getCopyright() const { return copyright; }
//     bool isCheckedOut() const { return checked_out; }
//     Genre getGenre() const { return genre; }

//     // Checkout book
//     void checkOut() {
//         if (checked_out)
//             cout << "Book is already checked out.\n";
//         else
//             checked_out = true;
//     }

//     // Checkin book
//     void checkIn() {
//         if (!checked_out)
//             cout << "Book is already checked in.\n";
//         else
//             checked_out = false;
//     }

//     // Overload ==
//     bool operator==(const Book& other) const {
//         return isbn == other.isbn;
//     }

//     // Overload !=
//     bool operator!=(const Book& other) const {
//         return !(*this == other);
//     }

//     // Overload <<
//     friend ostream& operator<<(ostream& os, const Book& b) {
//         os << "Title: " << b.title << endl;
//         os << "Author: " << b.author << endl;
//         os << "ISBN: " << b.isbn << endl;
//         os << "Genre: " << genreToString(b.genre) << endl;
//         return os;
//     }
// };
// // PATRON CLASS 
// class Patron {
// private:
//     string username;
//     string card_number;
//     int owed_fees;

// public:
//     Patron(string name, string card, int fees = 0)
//         : username(name), card_number(card), owed_fees(fees) {}

//     //getters 
//     string getName() const { return username; }
//     string getCardNumber() const { return card_number; }
//     int getFees() const { return owed_fees; }

//     // does user owe fees?
//     bool owesFees() const { return owed_fees > 0; }

//     // set fees
//     void setFees(int fees) { owed_fees = fees; }
// };

// // TRANSACTION CLASS
// class Transaction {
// public:
//     Book book;
//     Patron patron;
//     string activity;
//     string date;

//     Transaction(Book b, Patron p, string act, string d)
//         : book(b), patron(p), activity(act), date(d) {}
// };

// //  LIBRARY CLASS 

// class Library {
// private:
//     vector<Book> books;
//     vector<Patron> patrons;
//     vector<Transaction> transactions;

// public:
//     // Add book
//     void addBook(Book b) {
//         books.push_back(b);
//         cout<<"book added successfull\n";
//     }

//     // Add patron
//     void addPatron(Patron p) {
//         patrons.push_back(p);
//         cout<<"patron added successfull";
//         }

//     // Find book by ISBN
//     Book* findBook(string isbn) {
//         for (auto& b : books)
//             if (b.getISBN() == isbn) return &b;
//         return nullptr;
//     }

//     // Find patron by card number
//     Patron* findPatron(string card) {
//         for (auto& p : patrons)
//             if (p.getCardNumber() == card) return &p;
//         return nullptr;
//     }

//     // Checkout book
//     void checkoutBook(string isbn, string card, string date) {
//         Book* b = findBook(isbn);
//         Patron* p = findPatron(card);

//         if (!b) {
//             cout << "Error: Book not found.\n";
//             return;
//         }
//         if (!p) {
//             cout << "Error: Patron not found.\n";
//             return;
//         }
//         if (p->owesFees()) {
//             cout << "Error: Patron owes fees.\n";
//             return;
//         }
//         b->checkOut();
//         transactions.push_back(Transaction(*b, *p, "Checkout", date));

//         cout << "Book checked out successfully.\n";
//     }

//     // Return all patrons who owe fees
//     vector<string> patronsWithFees() {
//         vector<string> list;
//         for (auto& p : patrons)
//             if (p.owesFees())
//                 list.push_back(p.getName());
//         return list;
//     }
// };

// // MAIN 
// int main() {
//     Library lib;
//     int choice;
//     string isbn,booktitle,author, g,name,card;
//     int copyright,fees;
//     char c='Y';
    
// do{
//     // system("cls");
//     // add menu
//     cout<<"select one option among the following"<<endl;
//     cout<<"1. ADD BOOK"<<endl;
//     cout<<"2. ADD PATRON"<<endl;
//     cout<<"3. CHECKIN"<<endl;
//     cout<<"4. CHECKOUT"<<endl;
//     cout<<"5. exit";
//     cin>>choice;
    
//     switch(choice){
//         case 1:{
//             cout << "enter ISBN: ";
//             cin >> isbn;
//             cin.ignore(); // flush leftover newline

//             cout << "enter book title: ";
//             getline(cin, booktitle);

//             cout << "enter author: ";
//             getline(cin, author);

//             cout << "enter the copyright year: ";
//             cin >> copyright;

//             cout << "Enter the genre (fiction, nonfiction, periodical, biography, children): ";
//             cin >> g;
//             Genre genre = stringToGenre(g);
            
//             lib.addBook(Book(isbn,booktitle, author,copyright,genre));
//             break;
//         }
//         case 2:{
//             cout<<"enter your name";
//             cin>>name;
//             cout<<"enter card number";
//             cin>>card;
//             cout<<"enter fees";
//             cin>>fees;
//             lib.addPatron(Patron(name,card,fees));
//             break;

//         }
//         case 3:
//             cout<<"enter the ISBN of the book";
//             cin>>isbn;
//             cout<<"enter card number";
//             cin>>card;
//             time_t now = time(0);         // get current time
//             char* dt = ctime(&now);   
//             lib.checkoutBook(isbn, card,dt);
//             break;
//         case 4:
            
//         case 5:
//             c='N';
//             break;
        
//     }
//     // Add books by initialise them
//     // lib.addBook(Book("1111", "C++ Programming", "Bjarne", 2013, nonfiction));
//     // lib.addBook(Book("2222", "Harry Potter", "Rowling", 2001, fiction));

//     // Add patrons
//     // lib.addPatron(Patron("Alice", "A01", 0));
//     // lib.addPatron(Patron("Bob", "B02", 0)); // Bob owes fees

//     // Try checking out
//     lib.checkoutBook("1111", "A01", "2025-01-15"); // success
//     // lib.checkoutBook("2222", "B02", "2025-01-15"); // error: owes fees
// }while(c=='Y');
//     // Display patrons with fees
//     cout << "\nPatrons who owe fees:\n";
//     for (string name : lib.patronsWithFees())
//         cout << name << endl;
// return 0;
// }
#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <algorithm>
using namespace std;

// ---------------- ENUM ----------------
enum Genre { fiction, nonfiction, periodical, biography, children };

// Enum → String
string genreToString(Genre g) {
    switch (g) {
        case fiction: return "Fiction";
        case nonfiction: return "Nonfiction";
        case periodical: return "Periodical";
        case biography: return "Biography";
        case children: return "Children";
    }
    return "Unknown";
}

// String → Enum
Genre stringToGenre(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    if (s == "fiction") return fiction;
    if (s == "nonfiction") return nonfiction;
    if (s == "periodical") return periodical;
    if (s == "biography") return biography;
    if (s == "children") return children;
    return fiction; // default
}

// ---------------- BOOK CLASS ----------------
class Book {
private:
    string isbn;
    string title;
    string author;
    int copyright;
    bool checked_out;
    Genre genre;

public:
    Book(string i, string t, string a, int c, Genre g)
        : isbn(i), title(t), author(a), copyright(c),
          checked_out(false), genre(g) {}

    // Getters
    string getISBN() const { return isbn; }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    int getCopyright() const { return copyright; }
    bool isCheckedOut() const { return checked_out; }
    Genre getGenre() const { return genre; }

    // Checkout / Checkin
    void checkOut() {
        if (checked_out) cout << "Book is already checked out.\n";
        else checked_out = true;
    }

    void checkIn() {
        if (!checked_out) cout << "Book is already checked in.\n";
        else checked_out = false;
    }

    // Operator overloading
    bool operator==(const Book& other) const {
        return isbn == other.isbn;
    }

    bool operator!=(const Book& other) const {
        return !(*this == other);
    }

    friend ostream& operator<<(ostream& os, const Book& b) {
        os << "Title: " << b.title << endl;
        os << "Author: " << b.author << endl;
        os << "ISBN: " << b.isbn << endl;
        os << "Genre: " << genreToString(b.genre) << endl;
        os << "Checked out: " << (b.checked_out ? "Yes" : "No") << endl;
        return os;
    }
};

// ---------------- PATRON CLASS ----------------
class Patron {
private:
    string username;
    string card_number;
    int owed_fees;

public:
    Patron(string name, string card, int fees = 0)
        : username(name), card_number(card), owed_fees(fees) {}

    string getName() const { return username; }
    string getCardNumber() const { return card_number; }
    int getFees() const { return owed_fees; }
    bool owesFees() const { return owed_fees > 0; }
    void setFees(int fees) { owed_fees = fees; }
};

// ---------------- TRANSACTION CLASS ----------------
class Transaction {
public:
    Book book;
    Patron patron;
    string activity;
    string date;

    Transaction(Book b, Patron p, string act, string d)
        : book(b), patron(p), activity(act), date(d) {}
};

// ---------------- LIBRARY CLASS ----------------
class Library {
private:
    vector<Book> books;
    vector<Patron> patrons;
    vector<Transaction> transactions;

public:
    // Add book / patron
    void addBook(Book b) { books.push_back(b); cout << "Book added successfully.\n"; }
    void addPatron(Patron p) { patrons.push_back(p); cout << "Patron added successfully.\n"; }

    // Find
    Book* findBook(string isbn) {
        for (auto& b : books) if (b.getISBN() == isbn) return &b;
        return nullptr;
    }

    Patron* findPatron(string card) {
        for (auto& p : patrons) if (p.getCardNumber() == card) return &p;
        return nullptr;
    }

    // Checkout
    void checkoutBook(string isbn, string card, string date) {
        Book* b = findBook(isbn);
        Patron* p = findPatron(card);

        if (!b) { cout << "Error: Book not found.\n"; return; }
        if (!p) { cout << "Error: Patron not found.\n"; return; }
        if (p->owesFees()) { cout << "Error: Patron owes fees.\n"; return; }

        b->checkOut();
        transactions.push_back(Transaction(*b, *p, "Checkout", date));
        cout << "Book checked out successfully.\n";
    }

    // Checkin
    void checkinBook(string isbn, string card, string date) {
        Book* b = findBook(isbn);
        Patron* p = findPatron(card);

        if (!b) { cout << "Error: Book not found.\n"; return; }
        if (!p) { cout << "Error: Patron not found.\n"; return; }

        b->checkIn();
        transactions.push_back(Transaction(*b, *p, "Checkin", date));
        cout << "Book checked in successfully.\n";
    }

    // Patrons who owe fees
    vector<string> patronsWithFees() {
        vector<string> list;
        for (auto& p : patrons)
            if (p.owesFees()) list.push_back(p.getName());
        return list;
    }
};

// ---------------- MAIN ----------------
int main() {
    Library lib;
    int choice;
    char cont = 'Y';

    string isbn, booktitle, author, genre_str, name, card;
    int copyright, fees;

    while (cont == 'Y') {
        cout << "\n====== LIBRARY MENU ======\n";
        cout << "1. Add Book\n";
        cout << "2. Add Patron\n";
        cout << "3. Checkin Book\n";
        cout << "4. Checkout Book\n";
        cout << "5. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch(choice) {
            case 1: {
                cout << "Enter ISBN: "; cin >> isbn;
                cin.ignore();
                cout << "Enter Title: "; getline(cin, booktitle);
                cout << "Enter Author: "; getline(cin, author);
                cout << "Enter Copyright Year: "; cin >> copyright;
                cout << "Enter Genre (fiction/nonfiction/periodical/biography/children): "; cin >> genre_str;
                lib.addBook(Book(isbn, booktitle, author, copyright, stringToGenre(genre_str)));
                break;
            }

            case 2: {
                cin.ignore();
                cout << "Enter Patron Name: "; getline(cin, name);
                cout << "Enter Card Number: "; cin >> card;
                cout << "Enter Fees (0 if none): "; cin >> fees;
                lib.addPatron(Patron(name, card, fees));
                break;
            }

            case 3: { // CHECKIN
                cout << "Enter ISBN: "; cin >> isbn;
                cout << "Enter Card Number: "; cin >> card;
                time_t now = time(0);
                char* dt = ctime(&now);
                lib.checkinBook(isbn, card, dt);
                break;
            }

            case 4: { // CHECKOUT
                cout << "Enter ISBN: "; cin >> isbn;
                cout << "Enter Card Number: "; cin >> card;
                time_t now = time(0);
                char* dt = ctime(&now);
                lib.checkoutBook(isbn, card, dt);
                break;
            }

            case 5:
                cont = 'N';
                break;

            default:
                cout << "Invalid option.\n";
        }
    }

    // Display patrons with fees
    cout << "\nPatrons who owe fees:\n";
    for (auto& n : lib.patronsWithFees()) cout << n << endl;

    return 0;
}
