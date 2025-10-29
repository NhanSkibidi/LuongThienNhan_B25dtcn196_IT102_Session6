#include <stdio.h>

int main() {
    int N, sum = 0;
    int i;
    printf("Nhap N = ");
    scanf("%d", &N);
    for(i = 1; i <= N; i++) {
        sum += i;
    }
    printf("Tong = %d\n", sum);
    return 0;
}

