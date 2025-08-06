#include <iostream>
#include <vector>
using namespace std;

class Book {
public:
    string title;
    string author;

    Book(string t, string a) {
        title=t;
        author=a;
    }

    void display() {
        cout<<"Title: "<<title<<", Author: "<<author<<endl;
    }
};

class Library {
private:
    vector<Book> books;

public:
    void addBook(string title, string author) {
        books.push_back(Book(title, author));
    }

    void removeBook(string title) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].title == title) {
                books.erase(books.begin() + i);
                return;
            }
        }
    }

    void displayBooks() {
        if (books.empty()) {
            cout << "Library is empty." << endl;
        } else {
            for (int i = 0; i < books.size(); i++) {
                books[i].display();
            }
        }
    }
};

int main() {
    Library myLibrary;

    myLibrary.addBook("Harry Potter", "J. K. Rowling");
    myLibrary.addBook("Persey Jackson", "Rick Riordan");

    cout << "All Books in Library:" << endl;
    myLibrary.displayBooks();

    myLibrary.removeBook("1984");

    cout << "\nAfter Removing a Book:" << endl;
    myLibrary.displayBooks();

    return 0;
}
