#ifndef BOOK_H
#define BOOK_H

#include <iostream> 
#include <string>

class Book {
private:

std::string title;
std::string author;
int yearPublished;
std::string isbn;
bool ischeckedout;


public: 

Book();
Book(const std::string &t, const std::string &a, int y, const std::string ib, bool checked);

std::string gettitle() const;
std::string getauthor() const;
int getyearPublished() const;
std::string getisbn() const;
bool getcheckedout() const;

void setitle(std::string &t);
void setauthor(std::string &a);
void setyearPublished(int y);
void setisbin(const std::string &ib);

void borrowBook();
void returnBook();
void displayBook() const;

};

#endif