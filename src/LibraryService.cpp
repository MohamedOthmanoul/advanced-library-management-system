#include "../include/LibraryService.h"
#include <iostream>

void LibraryService::addBook(const Book& book) {
    books.push_back(book);
}

void LibraryService::displayBooks() const {
    for (const auto& book : books) {
        book.displayBook();
    }
}

void LibraryService::borrowBook(int id) {
    for (auto& book : books) {
        if (book.getId() == id && book.isAvailable()) {
            book.borrowBook();
            std::cout << "Book borrowed successfully.\n";
            return;
        }
    }

    std::cout << "Book unavailable.\n";
}
