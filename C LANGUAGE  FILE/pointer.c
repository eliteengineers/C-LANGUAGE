#include<stdio.h>

int main() {
    int c = 123;
    int rew =3456;
    int x = 3456456;
    int *ptr = &c;

    printf("%p\n", &x);
    printf("%p\n", &c);
    printf("%p\n", &rew);

    return 0;
}

