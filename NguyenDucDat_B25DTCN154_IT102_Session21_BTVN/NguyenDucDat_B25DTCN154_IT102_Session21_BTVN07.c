#include <stdio.h>
#include <string.h>

struct Library {
    int bookCode;
    char title[100];
    char author[50];
    float price;
};

void inputBooks(struct Library book[], int *countBooks) {
    int n;
    printf("Nhap so luong sach muon them: ");
    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n; i++) {
        printf("\n----- Sach %d -----\n", i + 1);

        printf("Ma sach: ");
        scanf("%d", &book[*countBooks].bookCode);
        getchar();

        printf("Ten sach: ");
        fgets(book[*countBooks].title, sizeof(book[*countBooks].title), stdin);
        book[*countBooks].title[strcspn(book[*countBooks].title, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(book[*countBooks].author, sizeof(book[*countBooks].author), stdin);
        book[*countBooks].author[strcspn(book[*countBooks].author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &book[*countBooks].price);
        getchar();

        (*countBooks)++;
    }
}

void displayBooks(struct Library book[], int countBooks) {
    if (countBooks == 0) {
        printf("Khong co sach nao trong thu vien!\n");
        return;
    }

    printf("\n===== DANH SACH SACH =====\n");
    for (int i = 0; i < countBooks; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ma sach: %d\n", book[i].bookCode);
        printf("Ten sach: %s\n", book[i].title);
        printf("Tac gia: %s\n", book[i].author);
        printf("Gia: %.2f\n", book[i].price);
    }
}

void deleteBook(struct Library book[], int *countBooks) {
    int code;
    printf("Nhap ma sach can xoa: ");
    scanf("%d", &code);

    int found = -1;
    for (int i = 0; i < *countBooks; i++) {
        if (book[i].bookCode == code) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sach!\n");
        return;
    }

    for (int i = found; i < *countBooks - 1; i++) {
        book[i] = book[i + 1];
    }

    (*countBooks)--;
    printf("Xoa sach thanh cong!\n");
}

void updateBook(struct Library book[], int countBooks) {
    int code;
    printf("Nhap ma sach can cap nhat: ");
    scanf("%d", &code);
    getchar();

    int found = -1;
    for (int i = 0; i < countBooks; i++) {
        if (book[i].bookCode == code) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sach!\n");
        return;
    }

    printf("Cap nhat thong tin sach:\n");

    printf("Ten moi: ");
    fgets(book[found].title, sizeof(book[found].title), stdin);
    book[found].title[strcspn(book[found].title, "\n")] = '\0';

    printf("Tac gia moi: ");
    fgets(book[found].author, sizeof(book[found].author), stdin);
    book[found].author[strcspn(book[found].author, "\n")] = '\0';

    printf("Gia moi: ");
    scanf("%f", &book[found].price);

    printf("Cap nhat thanh cong!\n");
}

void sortBooks(struct Library book[], int countBooks) {
    int type;
    printf("1. Tang dan\n2. Giam dan\nChon kieu sap xep: ");
    scanf("%d", &type);

    for (int i = 0; i < countBooks - 1; i++) {
        for (int j = i + 1; j < countBooks; j++) {
            if ((type == 1 && book[i].price > book[j].price) ||
                (type == 2 && book[i].price < book[j].price))
            {
                struct Library temp = book[i];
                book[i] = book[j];
                book[j] = temp;
            }
        }
    }

    printf("Sap xep thanh cong!\n");
}

void searchBook(struct Library book[], int countBooks) {
    char keyword[100];
    getchar();
    printf("Nhap ten sach can tim: ");
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    int found = 0;

    printf("\n*********Ket qua tim kiem**********\n");
    for (int i = 0; i < countBooks; i++) {
        if (strstr(book[i].title, keyword) != NULL) {
            found = 1;
            printf("\nMa sach: %d\n", book[i].bookCode);
            printf("Ten sach: %s\n", book[i].title);
            printf("Tac gia: %s\n", book[i].author);
            printf("Gia: %.2f\n", book[i].price);
        }
    }

    if (!found) {
        printf("Khong tim thay sach!\n");
    }
}

int main() {
    struct Library book[100];
    int choice;
    int countBooks = 0;

    do {
        printf("\n************* Thu vien *************\n");
        printf("1. Nhap thong tin sach\n");
        printf("2. Hien thi sach\n");
        printf("3. Xoa sach theo ma\n");
        printf("4. Cap nhat sach theo ma\n");
        printf("5. Sap xep sach theo gia\n");
        printf("6. Tim kiem sach theo ten\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: inputBooks(book, &countBooks); break;
            case 2: displayBooks(book, countBooks); break;
            case 3: deleteBook(book, &countBooks); break;
            case 4: updateBook(book, countBooks); break;
            case 5: sortBooks(book, countBooks); break;
            case 6: searchBook(book, countBooks); break;
            case 7: printf("Thoat chuong trinh\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }

    } while(choice != 7);

    return 0;
}
