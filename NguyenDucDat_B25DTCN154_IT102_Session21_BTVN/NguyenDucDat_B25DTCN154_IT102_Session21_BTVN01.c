#include <stdio.h>
#include <string.h>

// Khai báo struct Car
struct Car {
    char model[50];
    int year;
    float price;
};

int main() {
    struct Car myCar;
    strcpy(myCar.model, "BMW M5 CS");
    myCar.year = 2023;
    myCar.price = 4850000000;

    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia xe: %.0f VND\n", myCar.price);

    return 0;
}