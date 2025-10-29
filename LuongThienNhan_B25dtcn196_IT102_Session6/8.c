#include <stdio.h>
int main() {
    int a, b, i, max, bcnn;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    max = (a > b) ? a : b;
    for(i = max; ; i++) {
        if(i % a == 0 && i % b == 0) {
            bcnn = i;
            break;
        }
    }
    printf("BCNN = %d\n", bcnn);
    return 0;
}

