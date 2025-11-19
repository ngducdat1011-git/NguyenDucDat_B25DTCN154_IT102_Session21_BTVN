#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    int i;
    float totalValue = 0;

    printf("Nhap thong tin san pham\n");
    for(i = 0; i < 5; i++) {
        printf("\nSan pham thu %d:\n", i + 1);
        printf("Ten san pham: ");
        scanf("%s", products[i].name);
        printf("Gia: ");
        scanf("%f", &products[i].price);
        printf("So luong: ");
        scanf("%d", &products[i].quantity);
    }
    for(i = 0; i < 5; i++) {
        totalValue += products[i].price * products[i].quantity;
    }
    printf("Tong gia tri cua tat ca san pham: %.2f VND\n", totalValue);

    return 0;
}