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
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 19, "0987654321"},
        {3, "Le Van C", 21, "0911222333"},
        {4, "Pham Thi D", 22, "0909090909"},
        {5, "Hoang Van E", 18, "0933344556"}
    };
    int currentSize = 5; 

    int position;
    struct Student newStudent;

    printf("Nhap vi tri muon chen (0 - %d): ", currentSize);
    scanf("%d", &position);

    if (position < 0 || position > currentSize) {
        printf("Vi tri khong hop le!\n");
        return 0;
}
    getchar(); 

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

    for (int i = currentSize; i > position; i--) {
        students[i] = students[i - 1];
    }
    students[position] = newStudent;
    currentSize++;
    printf("\n----- Danh sach sinh vien sau khi chen -----\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s", students[i].phoneNumber);
        printf("----------------------\n");
    }

    return 0;
}


