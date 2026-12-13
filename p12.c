
#include <stdio.h>

int main()
{
    int a, b, choice;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    do
    {
        printf("\n\n--- ARITHMETIC MENU ---\n");
        printf("1. ADD\n");
        printf("2. SUBTRACT\n");
        printf("3. MULTIPLY\n");
        printf("4. DIVIDE\n");
        printf("5. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Addition = %d", a + b);
                break;

            case 2:
                printf("Subtraction = %d", a - b);
                break;

            case 3:
                printf("Multiplication = %d", a * b);
                break;

            case 4:
                if (b != 0)
                    printf("Division = %.2f", (float)a / b);
                else
                    printf("Division not possible");
                break;

            case 5:
                printf("Exiting Program...");
                break;

            default:
                printf("Invalid Choice");
        }

    } while (choice != 5);

    return 0;
}
