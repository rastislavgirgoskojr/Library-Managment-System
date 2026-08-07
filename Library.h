#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
#include <string>
#include <vector>
#include "Book.h"


class Library{

private:

std::vector<Book> books;

public:

void addBook(const Book& book);
void displayBooks();
void borrowBook(const std::string& title);
void returnBook(const std::string& title);

};

#endif