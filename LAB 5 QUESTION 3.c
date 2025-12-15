#include <stdio.h>
#include <math.h>

int main() {
    int requests;
    float surge;
    scanf("%d", &requests);
    surge = sqrt(requests) / 2;
    if (surge > 3) surge = 3;
    printf("Final surge multiplier: %.2f\n", surge);
    return 0;
}