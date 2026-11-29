/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>

using namespace std;

int main() {
    double revenue[7];
    double totalWeeklyRevenue = 0.0;
    double averageDailyRevenue = 0.0;

    cout << "Enter the revenue for each of the 7 days:\n";
    for (int i = 0; i < 7; i++) {
        cout << "Day " << (i + 1) << ": $";
        cin >> revenue[i];
    
        totalWeeklyRevenue += revenue[i];
    }
    averageDailyRevenue = totalWeeklyRevenue / 7;

    cout << "\n--- Financial Summary ---\n";
    cout << "The total weekly revenue: Ksh" << totalWeeklyRevenue << endl;
    cout << "The average daily revenue: Ksh" << averageDailyRevenue << endl;

    return 0;
}