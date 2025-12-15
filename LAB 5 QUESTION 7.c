#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    int age, passengerType, driversAvailable, requests;
    float balance, distance, baseFare, surge, discount, finalFare;
    char rideType[10];
    
    scanf("%d %f %d %d %s %f %d", &age, &balance, &passengerType, &driversAvailable, rideType, &distance, &requests);
    
    if (age < 21) {
        printf("Passenger not eligible for ride\n");
        return 0;
    }
    if (balance < 200) {
        printf("Passenger not eligible (insufficient balance)\n");
        return 0;
    }
    
    if (driversAvailable > 0) printf("Driver assigned\n");
    else {
        printf("No drivers available\n");
        return 0;
    }
    
    if (strcmp(rideType, "Economy") == 0) baseFare = 50;
    else if (strcmp(rideType, "Business") == 0) baseFare = 100;
    else if (strcmp(rideType, "Luxury") == 0) baseFare = 200;
    else baseFare = 0;
    
    surge = sqrt(requests)/2;
    if (surge > 3) surge = 3;
    
    discount = (passengerType > 1) ? 20 : 5;
    
    finalFare = distance * baseFare * surge * (1 - discount/100);
    
    printf("Final fare after surge and discount: %.2f\n", finalFare);
    
    return 0;
}