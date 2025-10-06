#include <iostream>
#include <string>
using namespace std;

class Book {
public:       // <--- now members can be accessed outside
    string title;
    string author;
    double price;
};

int main() {
    Book myBook;
    myBook.title = "The C++ Programming Language";
    cout << myBook.title;
    return 0;
}
