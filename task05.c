#include <stdio.h>

int main() {
    char traffic, time;

    printf("Enter traffic density (H=High, L=Low): ");
    scanf(" %c", &traffic);

    printf("Enter time of day (M=Morning, E=Evening, N=Night): ");
    scanf(" %c", &time);

    if (traffic == 'H' || traffic == 'h') {
        if (time == 'M' || time == 'm' || time == 'E' || time == 'e') {
            printf("Green signal duration: 90 seconds");
        }
        else if (time == 'N' || time == 'n') {
            printf("Green signal duration: 60 seconds");
        }
        else {
            printf("Error: Invalid time of day");
        }
    }
    else if (traffic == 'L' || traffic == 'l') {
        if (time == 'M' || time == 'm' || time == 'E' || time == 'e') {
            printf("Green signal duration: 60 seconds");
        }
        else if (time == 'N' || time == 'n') {
            printf("Green signal duration: 30 seconds");
        }
        else {
            printf("Error: Invalid time of day");
        }
    }
    else {
        printf("Error: Invalid traffic density");
    }

    return 0;
}
