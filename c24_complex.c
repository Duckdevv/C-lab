#include <stdio.h>

typedef struct {
    float re;
    float im;
} Complex;

Complex c1, c2, c3;

int main() {
    printf("Enter real and imaginary parts of C1: ");
    scanf("%f %f", &c1.re, &c1.im);
    printf("Enter real and imaginary parts of C2: ");
    scanf("%f %f", &c2.re, &c2.im);
    c3.re = c1.re + c2.re;
    c3.im = c1.im + c2.im;
    printf("Sum C3 = %.2f + %.2fi\n", c3.re, c3.im);
    return 0;
}