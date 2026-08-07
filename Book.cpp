#include <iostream>
#include "Book.h"

Book::Book(): title("Unknown"), author("Unknown"), yearPublished(0), isbn("Unknown"), ischeckedout(false) {}

Book::Book(const std::string &t, const std::string &a, int y, const std::string ib, bool checked): 
title(t), author(a), yearPublished(y), isbn(ib), ischeckedout(checked) {}

std::string Book::gettitle() const {
  return title;
}
std::string Book::getauthor() const {
  return author;
}
int Book::getyearPublished() const {
  return yearPublished;
}
std::string Book::getisbn() const {
  return isbn;
}
bool Book::getcheckedout() const {
  return ischeckedout;
}

void Book::setitle(std::string &t) {
  title = t;
}
void Book::setauthor(std::string &a){
author = a;
}
void Book::setyearPublished(int y){
yearPublished = y;
}
void Book::setisbin(const std::string &ib){
isbn = ib;
}

void Book::borrowBook(){
 if (!ischeckedout){
   ischeckedout = true;
   std::cout << "Book borrowed successfully" << "\n";
 } else {
   std::cout << "This book is already checked out." << "\n";
 }
}

void Book::returnBook(){
  if (ischeckedout){
    ischeckedout = false;
    std::cout << "Book returned successfully.\n";
  } else {
    std::cout << "This book was not checked out.\n";
  }

  }

void Book::displayBook() const{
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


