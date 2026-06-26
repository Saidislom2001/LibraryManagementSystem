# Library Management System (C++)

A simple console-based Library Management System written in C++ using Object-Oriented Programming (OOP).

## Features

- Add new books
- View all books
- Search books by ID
- Borrow books
- Return books
- Menu-driven interface

## Concepts Used

- Classes and Objects
- Encapsulation
- Constructors
- Vectors (`std::vector`)
- Header and source files
- Loops and conditionals
- User input/output

## Project Structure

```
LibraryManagementSystem/
│
├── Book.h
├── Book.cpp
├── Library.h
├── Library.cpp
├── main.cpp
└── README.md
```

## How to Compile

Using **g++**:

```bash
g++ main.cpp Book.cpp Library.cpp -o library
```

## How to Run

### Linux / macOS

```bash
./library
```

### Windows (MinGW)

```bash
library.exe
```

## Example

```
===== Library Management System =====

1. Add Book
2. View Books
3. Search Book
4. Borrow Book
5. Return Book
6. Exit

Choose an option:
```

## Future Improvements

- Save and load books from a file
- Delete books
- Edit book information
- Search by title or author
- Prevent duplicate book IDs
- Store borrower information
- Display the number of available and borrowed books

## Author

**Saidislom Anvarkhujaev**