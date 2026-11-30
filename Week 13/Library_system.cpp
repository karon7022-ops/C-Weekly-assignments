#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string title;

    cout << "Enter book title borrowed today: ";
    getline(cin, title);

    
    ofstream file("Borrowed_Books.txt", ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    file << title << endl;
    file.close();

    cout << "Book title stored successfully." << endl;

    return 0;
}