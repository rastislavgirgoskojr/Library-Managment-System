#include <iostream>
#include <string>
#include <vector>

class Book{
  private:
std::string title;
std::string author;
int yearPublished;
std::string isbn;
bool ischeckedout;

  public:

Book(): title("Unknown"), author("Unknown"), yearPublished(0), isbn("Unknown"), ischeckedout(false) {}

Book(const std::string &t, const std::string &a, int y, const std::string ib, bool checked): 
title(t), author(a), yearPublished(y), isbn(ib), ischeckedout(checked) {}


std::string gettitle() const {
  return title;
}
std::string getauthor() const {
  return author;
}
int getyearPublished() const {
  return yearPublished;
}
std::string getisbn() const {
  return isbn;
}
bool getcheckedout() const {
  return ischeckedout;
}

void setitle(std::string &t) {
  title = t;
}
void setauthor(std::string &a){
author = a;
}
void setyearPublished(int y){
yearPublished = y;
}
void setisbin(const std::string &ib){
isbn = ib;
}

void borrowBook(){
 if (!ischeckedout){
   ischeckedout = true;
   std::cout << "Book borrowed successfully" << "\n";
 } else {
   std::cout << "This book is already checked out." << "\n";
 }
}

void returnBook(){
  if (ischeckedout){
    ischeckedout = false;
    std::cout << "Book returned successfully.\n";
  } else {
    std::cout << "This book was not checked out.\n";
  }

  }

  


void displayBook(){
std::cout << "---------------------" << "\n";
std::cout << "Title: " << title << std::endl;
std::cout << "Author: " << author << std::endl;
std::cout << "Published: " << yearPublished << std::endl;
std::cout << "ISBN: " << isbn<< std::endl;
std::cout << "Book is checked out: ";
 
  if(ischeckedout) {
      std::cout << "Yes";
    } else {
      std::cout << "No";
    }

    std::cout << std::endl;
}


};

class Library{
private:

std::vector<Book> books;

public:

void addBook(const Book& book){
  books.push_back(book);
  std::cout << "Book added successfully.\n";
}

void displayBooks(){
  if(books.empty()){
    std::cout << "No books in library.\n";
    return;
  }

  for(int i = 0; i < books.size(); i++){
    books[i].displayBook();
  }
}

void borrowBook(const std::string& title){
  for(int i = 0; i < books.size(); i++){
    if(books[i].gettitle() == title){
      books[i].borrowBook();
      return;
    }
  }
  std::cout << "Book not found.\n";
}

void returnBook(const std::string& title){
  for(int i = 0; i < books.size(); i++){
    if(books[i].gettitle() == title){
      books[i].returnBook();
      return;
    }
  }
  std::cout << "Book not found.\n";
}




};

int main(){

  Library library;

Book book1("Harry Potter", "J.K Rowling", 1997, "05903", false);
Book book2("Dune", "Frank Herbert", 1965, "044101", false);
Book book3("The Odyssey", "Homer", 800, "01402", true);

library.addBook(book1);
library.addBook(book2);
library.addBook(book3);
  

int choice;


do {
  std::cout << "\n====== Library Menu ======\n";
  std::cout << "1. Display Books\n";
  std::cout << "2. Borrow Book\n";
  std::cout << "3. Return Book\n";
  std::cout << "4. Exit\n";

  std::cout << "Choice: ";
  std::cin >> choice;

  if(choice == 1){
    library.displayBooks();
  } 
  else if (choice == 2){
    library.borrowBook("Dune");
  }
  else if (choice == 3){
    library.returnBook("Dune");
  } 
  else if (choice == 4){
   std::cout << "Exiting program.\n";
  }

  else { 
  std::cout << "Invalid choice.\n";
    
  } 
  
}while(choice != 4);

  return 0;
}

  
