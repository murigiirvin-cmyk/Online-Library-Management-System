/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include<string>
using namespace std;
    
class Book {
private:
    string title;
    string author;
    bool isAvailable;

public:
    Book(string t, string a) : title(t), author(a), isAvailable(true) {}

    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    bool getAvailability() const { return isAvailable; }

    void borrowBook() {
        if(isAvailable) {
            isAvailable = false;
            cout << "Book borrowed successfully!\n";
        } else {
            cout << "Sorry, book is already borrowed.\n";
        }
    }

    void returnBook() {
        isAvailable = true;
        cout << "Book returned successfully!\n";
    }
};

class User {
private:
    string name;
    int userId;

public:
    User(string n, int id) : name(n), userId(id) {}

    string getName() const { return name; }
    int getId() const { return userId; }
};

#include <vector>

class Library {
private:
    vector<Book> books;
    vector<User> users;

public:
    void addBook(const Book& book) {
        books.push_back(book);
    }

    void addUser(const User& user) {
        users.push_back(user);
    }

    void showBooks() {
        cout << "\nAvailable Books:\n";
        for (const auto& book : books) {
            cout << "Title: " << book.getTitle()
                 << ", Author: " << book.getAuthor()
                 << ", Available: " << (book.getAvailability() ? "Yes" : "No") << endl;
        }
    }
};

int main() {
    Library lib;

    // Add books
    lib.addBook(Book("1984", "George Orwell"));
    lib.addBook(Book("The Great Gatsby", "F. Scott Fitzgerald"));

    // Add users
    lib.addUser(User("Alice", 1));
    lib.addUser(User("Bob", 2));

    // Show books
    lib.showBooks();

    // Borrow a book
    cout << "\nAlice borrows '1984':\n";
    lib.showBooks(); // Before borrowing
    lib.showBooks(); // After borrowing (we’d need to track which user borrowed)

    return 0;
{