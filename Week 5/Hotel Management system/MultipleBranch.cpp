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
    int chain[3][5][10], total = 0;
    srand(time(0));

    for (int b = 0; b < 3; b++) {
        int occupied = 0;

        for (int f = 0; f < 5; f++) {
            for (int r = 0; r < 10; r++) {
                chain[b][f][r] = rand() % 2;

                if (chain[b][f][r] == 1) {
                    occupied++;
                    total++;
                }
            }
        }

        cout << "Branch " << b + 1
             << ": " << occupied << "/50 occupied\n";
    }

    cout << "Total occupied rooms: " << total << "/150\n";

    return 0;
}