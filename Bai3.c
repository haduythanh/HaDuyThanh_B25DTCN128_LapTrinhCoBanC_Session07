#include <stdio.h>

int main() {
    int n, temp, reverse = 0;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Vui long nhap so nguyen duong lon hon 0.\n");
        return 0;
    }

    temp = n; 

    while (temp != 0) {
        int digits = temp % 10;         
        reverse = reverse * 10 + digits;    
        temp /= 10;                   
    }

    if (reverse == n) {
        printf("%d la so doi xung.\n", n);
    } else {
        printf("%d khong phai la so doi xung.\n", n);
    }

    return 0;
}

