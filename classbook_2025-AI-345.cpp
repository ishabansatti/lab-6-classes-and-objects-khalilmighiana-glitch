#include <iostream>
#include <string>
using namespace std;
class Book {
public:
    string title;
    string author;
    double price;
    void displayDetails() {
        cout << "Title: " << title << " Author: " << author << " Price: $" << price << endl;
    }
};

int main() {
    Book myBooks[3];
    for (int i = 0; i < 3; i++) {
        cout << "Enter details for Book " << (i + 1) << ":" << endl;
        cout << "Title: ";
        getline(cin >> ws, myBooks[i].title);
        cout << "Author: ";
        getline(cin >> ws, myBooks[i].author);
        cout << "Price: ";
        cin >> myBooks[i].price;
        cout << " " << endl;
    }
    cout << "\nDisplaying All Book Details:" << endl;
    for (int i = 0; i < 3; i++) {
        myBooks[i].displayDetails();
    }
    return 0;
}
