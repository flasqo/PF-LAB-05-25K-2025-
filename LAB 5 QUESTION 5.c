#include <stdio.h>

int main() {
    int points;
    float discount;
    scanf("%d", &points);
    discount = (points > 1000) ? 20 : 5;
    printf("Discount: %.0f%%\n", discount);
    return 0;
}