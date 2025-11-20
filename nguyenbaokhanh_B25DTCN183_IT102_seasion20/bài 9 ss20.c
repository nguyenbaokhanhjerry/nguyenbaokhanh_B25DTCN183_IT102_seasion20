#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

void printMenuList(struct Dish menu[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d. id: %d, name: %s, price: %.2f\n",
               i + 1, menu[i].id, menu[i].name, menu[i].price);
    }
}

void addDish(struct Dish menu[], int *n, int pos) {
    if (*n >= 100 || pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        menu[i] = menu[i - 1];
    }

    menu[pos].id = menu[*n - 1].id + 1;

    getchar();
    printf("Nhap ten mon: ");
    fgets(menu[pos].name, 50, stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = '\0';

    printf("Nhap price: ");
    scanf("%f", &menu[pos].price);

    (*n)++;
    printf("Them thanh cong!\n");
}

void editDish(struct Dish menu[], int n, int pos) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    getchar();
    printf("Nhap ten moi: ");
    fgets(menu[pos].name, 50, stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = '\0';

    printf("Nhap price moi: ");
    scanf("%f", &menu[pos].price);

    printf("Sua thanh cong!\n");
}

void deleteDish(struct Dish menu[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < *n - 1; i++) {
        menu[i] = menu[i + 1];
    }

    (*n)--;
    printf("Xoa thanh cong!\n");
}

void sortDescending(struct Dish menu[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (menu[i].price < menu[j].price) {
                struct Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
}

void sortAscending(struct Dish menu[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (menu[i].price > menu[j].price) {
                struct Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
}

int linearSearch(struct Dish menu[], int n, char key[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(menu[i].name, key) == 0) return i;
    }
    return -1;
}

int binarySearch(struct Dish menu[], int n, char key[]) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, key);

        if (cmp == 0) return mid;
        else if (cmp < 0) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    struct Dish menu[100] = {
        {1, "Pho bo", 35000},
        {2, "Com tam", 30000},
        {3, "Banh mi", 20000},
        {4, "Bun bo", 40000},
        {5, "My xao", 45000}
    };
    
    int n = 5;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. In menu\n");
        printf("2. Them phan tu\n");
        printf("3. Sua phan tu\n");
        printf("4. Xoa phan tu\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem theo name\n");
        printf("7. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printMenuList(menu, n);
                break;

            case 2: {
                int pos;
                printf("Nhap vi tri muon them (0 -> %d): ", n);
                scanf("%d", &pos);
                addDish(menu, &n, pos);
                break;
            }

            case 3: {
                int pos;
                printf("Nhap vi tri muon sua (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                editDish(menu, n, pos);
                break;
            }

            case 4: {
                int pos;
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                deleteDish(menu, &n, pos);
                break;
            }

            case 5: {
                int opt;
                printf("1. Giam dan theo price\n");
                printf("2. Tang dan theo price\n");
                printf("Nhap lua chon: ");
                scanf("%d", &opt);

                if (opt == 1) sortDescending(menu, n);
                else if (opt == 2) sortAscending(menu, n);
                break;
            }

            case 6: {
                int opt;
                char key[50];
                getchar();
                printf("Nhap ten can tim: ");
                fgets(key, 50, stdin);
                key[strcspn(key, "\n")] = '\0';

                printf("1. Tim kien tuyen tinh\n");
                printf("2. Tim kiem nhi phan\n");
                printf("Lua chon: ");
                scanf("%d", &opt);

                int pos = -1;
                if (opt == 1) pos = linearSearch(menu, n, key);
                else pos = binarySearch(menu, n, key);

                if (pos == -1) printf("Khong tim thay!\n");
                else {
                    printf("Tim thay tai vi tri %d: id=%d, name=%s, price=%.2f\n",
                           pos, menu[pos].id, menu[pos].name, menu[pos].price);
                }
                break;
            }

            case 7:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}



