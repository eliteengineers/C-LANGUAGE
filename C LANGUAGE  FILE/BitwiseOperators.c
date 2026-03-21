#include<stdio.h>

int main () { 
    int a = 5;
    int b = 3;

    printf("%d\n", a & b); // bitwise AND
    printf("%d\n", a | b); // bitwise OR
    printf("%d\n", a ^ b); // bitwise XOR
    printf("%d\n", ~a);    // bitwise NOT
    printf("%d\n", a << 1); // left shift  /////a << n = a * 2^n === 5 << 3 = 5 * 2^3 = 5 * 8 = 40/////
    printf("%d\n", a >> 1); // right shift /////a >> n = a / 2^n === 5 >> 1 = 5 / 2^1 = 5 / 2 = 2.5/////

    return 0;
}
