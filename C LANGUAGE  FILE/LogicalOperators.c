//AND opertor
#include<stdio.h>  

int main() {
    int a = 20;
    int b = 30;

    if (a > 10 && b > 20) {
        printf("Both conditions are true\n");
    } else {
        printf("At least one condition is false\n");
    }

    return 0;
}

//OR operator
#include<stdio.h>

int main() {
    int a = 20;
    int b = 30;

    if (a > 10 || b > 20) {
        printf("Both conditions are true\n");
    } else {
        printf("At least one condition is false\n");
    }

    return 0;
}

//NOT operator
#include<stdio.h>

int main() {
    int a = 20;
    int b = 30;

    if (!(a > 10)) {
        printf("Condition is false\n");
    } else {
        printf("Condition is true\n");
    }

    return 0;
}
