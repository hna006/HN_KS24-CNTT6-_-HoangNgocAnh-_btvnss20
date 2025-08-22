#include <stdio.h>
#include <string.h>
struct Dish {
    int id;
    char name[50];
    float price;
};
int main() {
    struct Dish menu[100] = {
        {1, "Pho", 45000},
        {2, "Bun Cha", 40000},
        {3, "Com Tam", 35000},
        {4, "Banh Mi", 25000},
        {5, "Che", 30000}
    };
    int size = 5, choice, pos;
    while (1) {
        printf("\n1. In menu\n2. Them\n3. Sua\n4. Xoa\n0. Thoat\nChon: ");
        scanf("%d", &choice);
        getchar();
        if (choice == 0) break;
        if (choice == 1) {
            for (int i = 0; i < size; i++)
                printf("%d. %d - %s - %.0f\n", i + 1, menu[i].id, menu[i].name, menu[i].price);
        }
        else if (choice == 2) {
            printf("Vi tri them (0-%d): ", size);
            scanf("%d", &pos); getchar();
            for (int i = size; i > pos; i--) menu[i] = menu[i - 1];
            printf("ID: "); scanf("%d", &menu[pos].id); getchar();
            printf("Ten: "); fgets(menu[pos].name, 50, stdin);
            printf("Gia: "); scanf("%f", &menu[pos].price);
            size++;
        }
        else if (choice == 3) {
            printf("Vi tri sua (0-%d): ", size - 1);
            scanf("%d", &pos); getchar();
            printf("ID: "); scanf("%d", &menu[pos].id); getchar();
            printf("Ten: "); fgets(menu[pos].name, 50, stdin);
            printf("Gia: "); scanf("%f", &menu[pos].price);
        }
        else if (choice == 4) {
            printf("Vi tri xoa (0-%d): ", size - 1);
            scanf("%d", &pos);
            for (int i = pos; i < size - 1; i++) menu[i] = menu[i + 1];
            size--;
        }
    }
    return 0;
}