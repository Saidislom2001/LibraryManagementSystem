#include "Book.h"
#include <iostream>

Book::Book(int id, const string& bookTitle, const string& bookAuthor) {
    this->id = id;
    this->title = bookTitle;
    this->author = bookAuthor;
    this->isBorrowed = false; // Initially, the book is not borrowed
}

int Book::getId() const {
    return id;
}

string Book::getTitle() const {
    return title;
}

string Book::getAuthor() const {
    return author;
}

bool Book::getIsBorrowed() const {
    return isBorrowed;
}

void Book::borrowBook() {
    if (!isBorrowed) {
        isBorrowed = true;
    }
}

void Book::returnBook() {
    if (isBorrowed) {
        isBorrowed = false;
    }
}

void Book::display() const {
    std::cout << "Book ID: " << id << std::endl;
    std::cout << "Title: " << title << std::endl;
    std::cout << "Author: " << author << std::endl;
    std::cout << "Status: " << (isBorrowed ? "Status: Borrowed" : "Status: Available") << std::endl;
    std::cout << "------------------------" << std::endl;
}