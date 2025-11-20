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

    int idSearch;
    int found = -1;
    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &idSearch);

    getchar();

    for (int i = 0; i < 5; i++) {
        if (students[i].id == idSearch) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", idSearch);
    } else {
        printf("\n-- Sua thong tin sinh vien id = %d --\n", idSearch);
        printf("Nhap ten moi: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        printf("Nhap tuoi moi: ");
        scanf("%d", &students[found].age);
        printf("\nSua thong tin thanh cong!\n\n");
    }

    printf("----- Danh sach sinh vien -----\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("SDT: %s\n", students[i].phoneNumber);
        printf("----------------------\n");
    }

    return 0;
}

