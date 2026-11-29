/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int rooms[5][10];

    srand(time(0));

    for (int f = 0; f < 5; f++) {
        for (int r = 0; r < 10; r++) {
            rooms[f][r] = rand() % 2;
        }
    }
    for (int f = 0; f < 5; f++) {
        int occupied = 0, vacant = 0;

        for (int r = 0; r < 10; r++) {
            if (rooms[f][r] == 1)
                occupied++;
            else
                vacant++;
        }

        cout << "Floor " << f + 1
             << ": Occupied = " << occupied
             << ", Vacant = " << vacant << endl;
    }

    return 0;
}