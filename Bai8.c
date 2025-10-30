#include <stdio.h>

int main (){
    int n, x, i;
    do {
        printf("Nhap vao so n: ");
        scanf("%d", &n);

        printf("Nhap vao mot chu so x (0-9): ");
        scanf("%d", &x);

        if (x < 0 || x > 9){
            printf("Nhap lai so n tu (0-9)\n");
        }

    } while (x < 0 || x > 9);

    int temp = n;
    int result = 0; 

    while (temp > 0) {
        int number = temp % 10;
        if (number == x){
            result++;
        }
        temp = temp / 10;
    }
    printf("x xuat hien so lan trong n la: %d", result);

    return 0;
}