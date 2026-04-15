#include <stdio.h>

struct Distance {
    int km;
    int m;
    int cm;
};

int toCentimeter(struct Distance d) {
    return d.km * 100000 + d.m * 100 + d.cm;
}

int main() {
    struct Distance d[5], *ptr;
    int i, maxIndex = 0;

    for (i = 0; i < 5; i++) {
        printf("Enter km, m, cm for distance %d: ", i + 1);
        scanf("%d %d %d", &d[i].km, &d[i].m, &d[i].cm);
    }

    ptr = d;
    for (i = 1; i < 5; i++) {
        if (toCentimeter(*(ptr + i)) > toCentimeter(*(ptr + maxIndex)))
            maxIndex = i;
    }

    printf("Longest distance: %d km %d m %d cm\n",
           d[maxIndex].km, d[maxIndex].m, d[maxIndex].cm);
    return 0;
}
