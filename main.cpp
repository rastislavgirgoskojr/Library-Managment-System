#include <iostream>
#include <string>
#include <vector>

#include "Book.h"
#include "Library.h"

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

  
