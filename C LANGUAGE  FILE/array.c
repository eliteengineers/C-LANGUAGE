// #include<stdio.h>

// int main() {
//     int arr[6]= {20, 30, 40, 50, 60, 70};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     for (int i = 0; i < n; i++){
    
//         printf("Array : %d\n", arr[i]);
//     }

//     return 0;
    
// }


#include<stdio.h>

int main() {
    int arr[]= {20, 30, 40, 50, 60, 70, 90, 100, 110, 120, 130, 140, 150, 160, 170, 180, 190, 200};
    int count = sizeof(arr)/sizeof(arr[0]);

    // for (int i = 0; i < n; i++)
    
        printf("Array : %d\n", count);
    

    return 0;
    
}

