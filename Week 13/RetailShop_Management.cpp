#include <stdio.h>

int main() {
    FILE *file;
    float amount, total = 0.0;

    file = fopen("sales.txt", "r");

    if (file == NULL) {
        printf("Error opening sales.txt!");
        return 1;
    }

    // Read each transaction and add to total
    while (fscanf(file, "%f", &amount) == 1) {
        total += amount;
    }

    fclose(file); 

    printf("Total sales for the day: %.2", total);

    return 0;
}