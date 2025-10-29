#include <stdio.h>

int main() {
    int a, b, i, ucln;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    int min = (a < b) ? a : b;
    for(i = min; i >= 1; i--) {
        if(a % i == 0 && b % i == 0) {
            ucln = i;
            break;
        }
    }
    printf("UCLN = %d\n", ucln);
    return 0;
}

