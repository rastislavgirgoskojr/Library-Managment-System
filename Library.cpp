#include <iostream>
#include "Library.h"

void Library::addBook(const Book& book){
  books.push_back(book);
  std::cout << "Book added successfully.\n";
}

void Library::displayBooks(){
  if(books.empty()){
    std::cout << "No books in library.\n";
    return;
  }

  for(int i = 0; i < books.size(); i++){
    books[i].displayBook();
  }
}

void Library::borrowBook(const std::string& title){
  for(int i = 0; i < books.size(); i++){
    if(books[i].gettitle() == title){
      books[i].borrowBook();
      return;
    }
  }
  std::cout << "Book not found.\n";
}

void Library::returnBook(const std::string& title){
  for(int i = 0; i < books.size(); i++){
    if(books[i].gettitle() == title){
      books[i].returnBook();
      return;
    }
  }
  std::cout << "Book not found.\n";
}
