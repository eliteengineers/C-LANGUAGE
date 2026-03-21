#include<stdio.h>

int main () {
    char arr[] = {'l', 'a', 'x', 'm', 'u'};
    char n = sizeof(arr);

    for (int i = 0; i < n; i++)
    {
        printf("Array : %c\n", arr[i]);
    }
    
    return 0;
}
