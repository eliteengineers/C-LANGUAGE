#include <stdio.h>

int main() {

    int a = 20;
    int b = 3;

    int add = a + b;
    int sub = a - b;
    int mul = a * b;
    float div = a / b;
    int mol = a % b;
    // int expo = a**b;

    printf("add : %d\n", add);
    printf("sub : %d\n", sub);
    printf("mul : %d\n", mul);
    printf("mol : %d\n", mol);
    printf("div : %f\n", div);
    // printf("add : %d", expo);
}