#pragma once
#include "Book.h"
#include <vector>

class LibraryService {
private:
    std::vector<Book> books;

public:
    void addBook(const Book& book);
    void displayBooks() const;
    void borrowBook(int id);
};
