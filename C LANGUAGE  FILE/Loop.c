#include<stdio.h>

int main() {
    int arr[] = {1, 20, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int sum = 0;
    int sub = 0;
    double div = 0;
    double div1 = 0;


    // for (int i = n - 1; i >= 0 ; --i)     //for Decrement
    for (int i = 0; i < n; i++)              // for Increment
    {
        printf("Array : %d\n", arr[i]);
        sum += arr[i]; // sum = sum + arr[i]
        sub -= arr[i]; // sub = sub - arr[i]
        div /= arr[i]; // div = div / arr[i]
        div1 = sum / sub; // div1 = sum / sub
    }

    printf("Sum : %d\n", sum);
    printf("sub : %d\n", sub);
    printf("div : %lf\n", div);
    printf("div1 : %lf\n", div1);
    return 0;
}

