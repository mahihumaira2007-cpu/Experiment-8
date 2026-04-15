#include <stdio.h>

struct Distance {
    int km;
    int m;
    int cm;
};

void swapDistance(struct Distance *d1, struct Distance *d2) {
    struct Distance temp = *d1;
    *d1 = *d2;
    *d2 = temp;
}

int main() {
    struct Distance d1 = {2, 300, 50};
    struct Distance d2 = {5, 100, 75};

    printf("Before swap:\nD1 = %d km %d m %d cm\nD2 = %d km %d m %d cm\n",
           d1.km, d1.m, d1.cm, d2.km, d2.m, d2.cm);

    swapDistance(&d1, &d2);

    printf("After swap:\nD1 = %d km %d m %d cm\nD2 = %d km %d m %d cm\n",
           d1.km, d1.m, d1.cm, d2.km, d2.m, d2.cm);
    return 0;
}
