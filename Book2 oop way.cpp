#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    double price;

public:
    void setTitle(string t) { title = t; }
    string getTitle() { return title; }
};

int main() {
    Book myBook;
    myBook.setTitle("The C++ Programming Language");
    cout << myBook.getTitle();
    return 0;
}
