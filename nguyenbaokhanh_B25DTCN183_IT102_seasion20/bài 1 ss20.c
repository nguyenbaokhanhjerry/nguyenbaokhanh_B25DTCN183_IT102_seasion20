#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];
    int age;
    char gender[10];
};
int main() {
    struct Student s1;
    printf("Nhap ten: ");
    fgets(s1.name, sizeof(s1.name), stdin);
    s1.name[strcspn(s1.name, "\n")] = '\0'; 

    printf("Nhap tuoi: ");
    scanf("%d", &s1.age);
    getchar(); 

    printf("Nhap gioi tinh: ");
    fgets(s1.gender, sizeof(s1.gender), stdin);
    s1.gender[strcspn(s1.gender, "\n")] = '\0';
    printf("\n--- Thong tin sinh vien ---\n");
    printf("Ten: %s\n", s1.name);
    printf("Tuoi: %d\n", s1.age);
    printf("Gioi tinh: %s\n", s1.gender);

    return 0;
}


