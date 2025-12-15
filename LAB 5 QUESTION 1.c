#include <stdio.h>

int main() {
    int age;
    float balance;
    scanf("%d %f", &age, &balance);
    if (age < 21) printf("Not eligible for ride (underage)\n");
    else if (balance < 200) printf("Not eligible (insufficient balance)\n");
    else printf("Eligible for ride\n");
    return 0;
}