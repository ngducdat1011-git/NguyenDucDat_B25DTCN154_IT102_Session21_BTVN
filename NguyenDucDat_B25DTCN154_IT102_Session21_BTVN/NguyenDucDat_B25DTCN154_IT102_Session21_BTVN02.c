#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student
{
    char name[50];
    int age;
    float grade;
};
int main()
{
    struct Student student1;
    printf("Nhap ten hoc sinh: ");
    fgets(student1.name, 50, stdin);
    student1.name[strcspn(student1.name, "\0")] = '\0';

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &student1.age);
    getchar();

    printf("Nhap vao diem trung binh hoc sinh: ");
    scanf("%f", &student1.grade);
    getchar();

    printf("Thong tin cua hoc sinh:\n");
    printf("Name: %s | Age: %d | Grade: %.2f\n",student1.name, student1.age, student1.grade);
    return 0;
}