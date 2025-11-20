#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student students[50];
    int count = 5;  

    students[0] = (struct Student){1, "Nguyen Van A", 20, "0900000001"};
    students[1] = (struct Student){2, "Tran Thi B", 21, "0900000002"};
    students[2] = (struct Student){3, "Le Van C",   19, "0900000003"};
    students[3] = (struct Student){4, "Pham Thi D", 22, "0900000004"};
    students[4] = (struct Student){5, "Hoang Van E", 20, "0900000005"};

    int deleteId;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &deleteId);

    int index = -1;
    for (int i = 0; i < count; i++) {
        if (students[i].id == deleteId) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        printf("\nSinh vien voi id %d KHONG ton tai!\n", deleteId);
    } else {
        for (int i = index; i < count - 1; i++) {
            students[i] = students[i + 1];
        }
        count--; 

        printf("\nSinh vien da duoc xoa thanh cong!\n");
    }
    printf("\n=== DANH SACH SINH VIEN SAU KHI XOA ===\n");
    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
    }

    return 0;
}


