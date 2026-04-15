#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

void incrComplex(struct Complex *c) {
    c->real += 1;
    c->imag += 1;
}

int main() {
    struct Complex c1;
    printf("Enter real and imaginary parts: ");
    scanf("%f %f", &c1.real, &c1.imag);

    incrComplex(&c1);
    printf("After increment: %.2f + %.2fi\n", c1.real, c1.imag);
    return 0;
}
