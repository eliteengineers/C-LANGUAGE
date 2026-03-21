// #include <stdio.h>
// #include <string.h>

// int main() {
//     char cardname[20];
//     char pin[4];

//     printf("Enter the card name :");
//     if (scanf("%15s", cardname) != 1) {
//         printf("Error reading card name");
//         return 1; // Exit with an error code
//     };
//     printf("Enter the pin :");
//     if (scanf("%4s", pin) != 1) {
//         printf("Error reading pin");
//         return 1; // Exit with an error code
//     };

//     if (strcmp(cardname , "laxmi") == 0)
//         if (strcmp(pin , "0001") == 0)
//             printf("Payment successful");
//         else 
//             printf("Invalid pin");
//     else 
//         printf("Invalid card name");
        
//     return 0;

// }

#include <stdio.h>
#include <string.h>

int main () {
    char cardname[5];
    int pin;
    float balance = 5000.00; // Starting balance
    int choice;
    
    printf("--- ATM System ---\n");

    printf("Enter the Card Name :");
    scanf("%s", cardname);
    printf("Enter the 4-digit Pin :");
    scanf("%d", &pin);
        printf("\nVerifying details...\n");

    if (strcmp(cardname, "laxmi") == 0)
        if (pin == 0001)
            printf("\nLogin successful!Current balance: %.2f\n", balance);
            printf("1.deposit\n2.withdraw\n3.check balance\n");
            scanf("%d", &choice);
        else 
            printf("Invalid pin");
    else 
        printf("Invalid card name");

    printf("\nTHANK YOU *_* for using our ATM system!\n");
}


// #include <stdio.h>
// #include <string.h>

// int main() {
//     // We use character arrays (strings) to hold words and PINs
//     char cardname[20];
//     char pin[10];

//     printf("--- ATM System ---\n");

//     // 1. Get the Card Name
//     printf("Enter the card name: ");
//     // %19s prevents 'buffer overflow' (crashing if name is too long)
//     scanf("%19s", cardname);

//     // 2. Get the PIN
//     printf("Enter the 4-digit pin: ");
//     scanf("%9s", pin);

//     printf("\nVerifying details...\n");

//     // 3. Comparison Logic
//     // strcmp returns 0 if the strings match perfectly
//     if (strcmp(cardname, "laxmi") == 0) {
        
//         // Name is correct, now check the PIN string
//         if (strcmp(pin, "0001") == 0) {
//             printf("Success: Payment successful!\n");
//         } 
//         else {
//             // Name was right, but PIN was wrong
//             printf("Error: Invalid pin.\n");
//         }

//     } 
//     else {
//         // Name did not match "laxmi"
//         printf("Error: Invalid card name.\n");
//     }

//     return 0;
// }

#include <stdio.h>
#include <string.h>

int main() {
    char cardname[20], pin[10];
    float balance = 5000.00; // Starting balance
    float amount;
    int choice;

    printf("--- Welcome to the Bank ---\n");
    printf("Enter card name: ");
    scanf("%19s", cardname);
    printf("Enter pin: ");
    scanf("%9s", pin);

    // 1. Security Check
    if (strcmp(cardname, "laxmi") == 0 && strcmp(pin, "0001") == 0) {
        printf("\nLogin Successful! Current Balance: $%.2f\n", balance);
        
        printf("1. Deposit\n2. Withdraw\nChoose option: ");
        scanf("%d", &choice);

        if (choice == 1) {
            // DEPOSIT LOGIC
            printf("Enter amount to deposit: ");
            scanf("%f", &amount);
            balance = balance + amount;
            printf("Deposit Successful! New Balance: $%.2f\n", balance);
        } 
        else if (choice == 2) {
            // WITHDRAW LOGIC
            printf("Enter amount to withdraw: ");
            scanf("%f", &amount);

            // Check if user has enough money
            if (amount > balance) {
                printf("Error: Limit cross! You only have $%.2f\n", balance);
            } else {
                balance = balance - amount;
                printf("Withdrawal Successful! Remaining Balance: $%.2f\n", balance);
            }
        } 
        else {
            printf("Invalid Option.\n");
        }
    } 
    else {
        printf("Invalid Card Name or PIN.\n");
    }

    return 0;
}