#include <stdio.h>
#include <stdlib.h>

int main() {
    int h, m, s;
    int nextMin;

    scanf("%d:%d:%d", &h, &m, &s);

    printf("Hour:%d\n", h);
    printf("Minute:%d\n", m);
    printf("second:%d\n", s);

    scanf("%d", &nextMin);
    printf("Next minutes: %d\n", nextMin);

    int totalMin = h * 60 + m + nextMin;

    totalMin %= (24 * 60);

    int newH = totalMin / 60;
    int newM = totalMin % 60;

    printf("Hour:%d\n", newH);
    printf("Minute:%d\n", newM);
    printf("second:%d\n", s);

    return 0;
}
