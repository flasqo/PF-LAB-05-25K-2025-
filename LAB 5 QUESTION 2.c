#include <stdio.h>
#include <string.h>

int main() {
    int rideType;
    char distance[10];
    int baseFare;
    scanf("%d", &rideType);
    scanf("%s", distance);
    if (strcmp(distance, "short") == 0) baseFare = 100;
    else if (strcmp(distance, "long") == 0) baseFare = 300;
    else baseFare = 0;
    printf("Base fare: %d\n", baseFare);
    return 0;
}