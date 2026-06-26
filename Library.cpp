#include "Library.h"
#include "Book.h"

#include <iostream>
#include <limits>

using namespace std;

// ===========================
// Start Menu
// ===========================
void Library::start()
{
    int choice;

    do
    {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Search Book\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
        {
        case 1:
            addBook();
            break;

        case 2:
            viewBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            borrowBook();
            break;

        case 5:
            returnBook();
            break;

        case 6:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid option!\n";
        }

    } while (choice != 6);
}

// ===========================
// Add Book
// ===========================
void Library::addBook()
{
    int id;
    string title;
    string author;

    cout << "\nBook ID: ";
    cin >> id;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Title: ";
    getline(cin, title);

    cout << "Author: ";
    getline(cin, author);

    Book newBook(id, title, author);

    books.push_back(newBook);

    cout << "Book added successfully!\n";
}

// ===========================
// View Books
// ===========================
void Library::viewBooks() const
{
    if (books.empty())
    {
        cout << "\nNo books in the library.\n";
        return;
    }

    cout << "\n===== Book List =====\n";

    for (const Book& book : books)
    {
        book.display();
    }
}

// ===========================
// Search Book
// ===========================
void Library::searchBook() const
{
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (const Book& book : books)
    {
        if (book.getId() == id)
        {
            cout << "\nBook Found\n";
            book.display();
            return;
        }
    }

    cout << "Book not found.\n";
}

// ===========================
// Borrow Book
// ===========================
void Library::borrowBook()
{
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (Book& book : books)
    {
        if (book.getId() == id)
        {
            if (book.getIsBorrowed())
            {
                cout << "Book is already borrowed.\n";
            }
            else
            {
                book.borrowBook();
                cout << "Book borrowed successfully.\n";
            }

            return;
        }
    }

    cout << "Book not found.\n";
}

// ===========================
// Return Book
// ===========================
void Library::returnBook()
{
    int id;

    cout << "\nEnter Book ID: ";
    cin >> id;

    for (Book& book : books)
    {
        if (book.getId() == id)
        {
            if (!book.getIsBorrowed())
            {
                cout << "Book is already available.\n";
            }
            else
            {
                book.returnBook();
                cout << "Book returned successfully.\n";
            }

            return;
        }
    }

    cout << "Book not found.\n";
}