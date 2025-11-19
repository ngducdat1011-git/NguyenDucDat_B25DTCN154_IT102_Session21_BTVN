#include <stdio.h>

struct Address {
    char street[100];
    char city[50];
    int zip;
};
struct Person {
    char name[50];
    int age;
    struct Address address;
};
int main() {
    struct Person person1;

    printf("Nhap ten: ");
    scanf("%s", person1.name);
    printf("Nhap tuoi: ");
    scanf("%d", &person1.age);

    printf("Nhap ten duong: ");
    scanf("%s", person1.address.street);
    printf("Nhap ten thanh pho: ");
    scanf("%s", person1.address.city);
    printf("Nhap ma buu dien: ");
    scanf("%d", &person1.address.zip);

    printf("Ten: %s\n", person1.name);
    printf("Tuoi: %d\n", person1.age);
    printf("Duong: %s\n", person1.address.street);
    printf("Thanh pho: %s\n", person1.address.city);
    printf("Ma buu dien: %d\n", person1.address.zip);

    return 0;
}