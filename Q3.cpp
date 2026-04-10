#include <stdio.h>

int main() {
    long long L, R;
    scanf("%lld %lld", &L, &R);

    // Count of odd numbers in range
    long long oddCount = (R + 1) / 2 - (L) / 2;

    if (oddCount % 2 == 0)
        printf("even");
    else
        printf("odd");

    return 0;
}
