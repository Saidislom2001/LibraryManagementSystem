#ifndef BOOK_H
#define BOOK_H

#include <string>

using namespace std;

class Book {
    private:
        int id;
        string title;
        string author;
        bool isBorrowed;
    
    public:
        // Constructor
        Book(int bookId, const string& bookTitle, const string& bookAuthor);
        
        // Getters and Setters
        int getId() const;
        string getTitle() const;
        string getAuthor() const;
        bool getIsBorrowed() const;

        // Book management functions
        void borrowBook();
        void returnBook();

        // Display book information
        void display() const;

};  

#endif 