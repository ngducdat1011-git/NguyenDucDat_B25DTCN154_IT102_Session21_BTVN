#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void timKiemHocSinh(struct Student students[], int n, char tenCanTim[]) {
    int i;
    int timThay = 0;

    for(i = 0; i < n; i++) {
        if(strcmp(students[i].name, tenCanTim) == 0) {
            printf("\n=== THONG TIN HOC SINH ===\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            timThay = 1;
            break;
        }
    }

    if(timThay == 0) {
        printf("\nKhong tim thay hoc sinh co ten: %s\n", tenCanTim);
    }
}

int main() {
    struct Student students[5];
    int i;
    char tenCanTim[50];

    printf("=== NHAP THONG TIN HOC SINH ===\n");
    for(i = 0; i < 5; i++) {
        printf("\nHoc sinh thu %d:\n", i + 1);
        printf("Ten: ");
        scanf("%s", students[i].name);
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);
    }

    printf("\n=== TIM KIEM HOC SINH ===\n");
    printf("Nhap ten hoc sinh can tim: ");
    scanf("%s", tenCanTim);

    timKiemHocSinh(students, 5, tenCanTim);

    return 0;
}