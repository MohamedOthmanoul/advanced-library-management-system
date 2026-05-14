#include "../include/LibraryService.h"
#include <iostream>

int main() {
    LibraryService library;

    library.addBook(Book(1, "Clean Code", "Robert Martin"));
    library.addBook(Book(2, "Design Patterns", "Gang of Four"));

    int choice;

    do {
        std::cout << "\n===== Library Management System =====\n";
        std::cout << "1. Display Books\n";
        std::cout << "2. Borrow Book\n";
        std::cout << "3. Exit\n";
        std::cout << "Choose: ";
        std::cin >> choice;

        switch(choice) {
            case 1:
                library.displayBooks();
                break;

            case 2: {
                int id;
                std::cout << "Enter Book ID: ";
                std::cin >> id;
                library.borrowBook(id);
                break;
            }

            case 3:
                std::cout << "Goodbye!\n";
                break;

            default:
                std::cout << "Invalid option.\n";
        }

    } while(choice != 3);

    return 0;
}
