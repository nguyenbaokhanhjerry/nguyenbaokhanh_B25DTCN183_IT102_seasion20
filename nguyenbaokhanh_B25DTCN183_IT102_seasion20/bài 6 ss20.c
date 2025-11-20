#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0900000001"},
        {2, "Tran Thi B", 21, "0900000002"},
        {3, "Le Van C", 19, "0900000003"},
        {4, "Pham Thi D", 22, "0900000004"},
        {5, "Hoang Van E", 20, "0900000005"}
    };

    int count = 5; 
    struct Student newStudent;
    printf("=== Nhap thong tin sinh vien moi ===\n");
    printf("Nhap id: ");
    scanf("%d", &newStudent.id);
    getchar(); 
    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    students[count] = newStudent;
    count++;
    printf("\n=== Danh sach sinh vien sau khi them ===\n");

    for (int i = 0; i < count; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s", students[i].phoneNumber);
    }

    return 0;
}


