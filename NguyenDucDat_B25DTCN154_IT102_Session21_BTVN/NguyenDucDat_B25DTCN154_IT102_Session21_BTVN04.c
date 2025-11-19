#include <stdio.h>

// Khai báo struct Book
struct Book {
    char title[100];
    char author[50];
    float price;
};

int main() {
    // Khai báo mảng chứa 3 cuốn sách
    struct Book books[3];
    int i;

    // Nhập thông tin cho 3 cuốn sách
    for(i = 0; i < 3; i++) {
        printf("\nNhap thong tin cuon sach thu %d:\n", i + 1);
        printf("Ten sach: ");
        scanf("%s", books[i].title);
        printf("Tac gia: ");
        scanf("%s", books[i].author);
        printf("Gia: ");
        scanf("%f", &books[i].price);
    }

    // In thông tin tất cả các sách
    printf("\n=== DANH SACH SACH ===\n");
    for(i = 0; i < 3; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ten: %s\n", books[i].title);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia: %.2f\n", books[i].price);
    }

    return 0;
}