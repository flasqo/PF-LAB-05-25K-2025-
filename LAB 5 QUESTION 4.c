#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    float distance, totalFare, surge;
    char rideType[10];
    int requests;
    scanf("%f %s %d", &distance, rideType, &requests);
    surge = sqrt(requests) / 2;
    if (surge > 3) surge = 3;
    if (strcmp(rideType, "Economy") == 0) totalFare = distance * 50 * surge;
    else if (strcmp(rideType, "Business") == 0) totalFare = distance * 100 * surge;
    else if (strcmp(rideType, "Luxury") == 0) totalFare = distance * 200 * surge;
    else totalFare = 0;
    printf("Total Fare: %.2f\n", totalFare);
    return 0;
}