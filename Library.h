#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"

class Library {
    private:
    std::vector<Book> books;

public:
    // Menu
    void start();

    // Book management
    void addBook();
    void viewBooks() const;
    void searchBook() const;
    void borrowBook();
    void returnBook();
};

#endif
