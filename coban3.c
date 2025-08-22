#include <stdio.h>
struct SV {
    char name[50];
    int age;
    char phoneNumber[15];
};
int main() {
    struct SV danhSach[5];
    for (int i = 0; i < 5; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);
        printf("Ten: ");
        fgets(danhSach[i].name, sizeof(danhSach[i].name), stdin);
        printf("Tuoi: ");
        scanf("%d", &danhSach[i].age);
        getchar();
        printf("So dien thoai: ");
        fgets(danhSach[i].phoneNumber, sizeof(danhSach[i].phoneNumber), stdin);
    }
    printf("\n--- Danh sach sinh vien ---\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("Ten: %s", danhSach[i].name);
        printf("Tuoi: %d\n", danhSach[i].age);
        printf("So dien thoai: %s", danhSach[i].phoneNumber);
    }
    return 0;
}