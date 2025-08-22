#include <stdio.h>
#include <string.h>
struct SV {
    char name[50];
    int age;
    char phoneNumber[15];
};
int main() {
    struct SV sv;
    strcpy(sv.name, "Hoang Ngoc Anh ");
    sv.age = 18;
    strcpy(sv.phoneNumber, "0344984558");
    printf("Thong tin sinh vien:\n");
    printf("Ten: %s\n", sv.name);
    printf("Tuoi: %d\n", sv.age);
    printf("So dien thoai: %s\n", sv.phoneNumber);
    return 0;
}