#include "../include/Book.h"
#include <iostream>

Book::Book(int id, std::string title, std::string author)
    : id(id), title(title), author(author), available(true) {}

void Book::displayBook() const {
    std::cout << "ID: " << id
              << " | Title: " << title
              << " | Author: " << author
              << " | Available: " << (available ? "Yes" : "No")
              << std::endl;
}

bool Book::isAvailable() const {
    return available;
}

void Book::borrowBook() {
    available = false;
}

void Book::returnBook() {
    available = true;
}

int Book::getId() const {
    return id;
}

std::string Book::getTitle() const {
    return title;
}
