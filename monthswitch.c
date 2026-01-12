#include <stdio.h>
#include <stdlib.h>

int main() {
    int month;
    int group;

    scanf("%d", &month);

    if (month == 12 || month == 1 || month == 2)
        group = 1;
    else if (month >= 3 && month <= 5)
        group = 2;
    else if (month >= 6 && month <= 8)
        group = 3;
    else if (month >= 9 && month <= 11)
        group = 4;
    else
        group = 0;

    switch (group) {
        case 1:
            printf("Winter");
            break;
        case 2:
            printf("Spring");
            break;
        case 3:
            printf("Summer");
            break;
        case 4:
            printf("Autumn");
            break;
        default:
            printf("No season");
    }

    return 0;
}

