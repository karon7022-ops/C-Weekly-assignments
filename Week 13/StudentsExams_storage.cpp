#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Structure to hold student information
struct Student {
    char name[50];
    char regNo[20];
    int totalMarks;
};

int main() {
    ifstream file("results.dat", ios::binary);

    if (!file) {
        cout << "Error opening results.dat!" << endl;
        return 1;
    }

    Student s;
    while (file.read(reinterpret_cast<char*>(&s), sizeof(s))) {
        cout << "Name: " << s.name << endl;
        cout << "Total Marks: " << s.totalMarks << endl;
        cout << "-------------------------" << endl;
    }

    file.close();
    return 0;
}