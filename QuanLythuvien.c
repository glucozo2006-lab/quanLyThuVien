#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char name[50];
};

struct Book books[100];
int n = 0;

void addBook() {
    printf("Nhap ID: ");
    scanf("%d", &books[n].id);
    getchar();
    printf("Nhap ten sach: ");
    fgets(books[n].name, 50, stdin);
    n++;
    printf("Them sach thanh cong!\n");
}

void showBooks() {
    printf("\nDanh sach sach:\n");
    for(int i = 0; i < n; i++) {
        printf("ID: %d | Ten: %s", books[i].id, books[i].name);
    }
}

void searchBook() {
    int id;
    printf("Nhap ID can tim: ");
    scanf("%d", &id);
    for(int i = 0; i < n; i++) {
        if(books[i].id == id) {
            printf("Tim thay: %s", books[i].name);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

int main() {
    int choice;
    do {
        printf("\n--- MENU ---\n");
        printf("1. Them sach\n");
        printf("2. Hien thi sach\n");
        printf("3. Tim sach\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addBook(); break;
            case 2: showBooks(); break;
            case 3: searchBook(); break;
        }
    } while(choice != 0);

    return 0;
}
