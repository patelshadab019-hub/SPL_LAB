#include <stdio.h>

int main() {
    int mainChoice, subChoice;
    int a, b, rows, i, j;
    
    mainMenu:
    while (1) {
        printf("\n===== MAIN MENU =====\n");
        printf("1. Math Operations\n2. Pattern Printing\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &mainChoice);
        
        switch(mainChoice) {
            case 1:
                printf("\n--- Math Operations ---\n");
                printf("Enter two integers: ");
                scanf("%d %d", &a, &b);
                printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
                printf("Enter operation: ");
                scanf("%d", &subChoice);
                switch(subChoice) {
                    case 1: printf("Result: %d\n", a + b); break;
                    case 2: printf("Result: %d\n", a - b); break;
                    case 3: printf("Result: %d\n", a * b); break;
                    case 4: 
                        if (b == 0) {
                            printf("Division by zero not allowed.\n");
                            continue; // go back to main loop
                        }
                        printf("Result: %.2f\n", (float)a / b); 
                        break;
                    default:
                        printf("Invalid operation. Returning to main menu.\n");
                        continue;
                }
                break;
            case 2:
                printf("\n--- Pattern Printing ---\n");
                printf("Enter number of rows: ");
                scanf("%d", &rows);
                for (i = 1; i <= rows; i++) {
                    for (j = 1; j <= i; j++) {
                        printf("* ");
                    }
                    printf("\n");
                }
                break;
            case 3:
                printf("Exiting program. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice. Restarting main menu...\n");
                goto mainMenu;
        }
    }
    return 0;
}

