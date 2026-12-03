#include <stdio.h>

int main(void)
{
    int choice, num, i, isPrime;
    unsigned long long fact;

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. Factorial of a number\n");
        printf("2. Prime or not\n");
        printf("3. Odd or even\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter a number: ");
            scanf("%d", &num);
            if (num < 0)
            {
                printf("Factorial is not defined for negative numbers.\n");
                break;
            }
            fact = 1;
            for (i = 2; i <= num; i++)
                fact = fact * i;
            printf("Factorial of %d = %llu\n", num, fact);
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &num);
            isPrime = (num > 1);
            for (i = 2; i * i <= num; i++)
                if (num % i == 0)
                {
                    isPrime = 0;
                    break;
                }
            if (isPrime)
                printf("%d is a prime number.\n", num);
            else
                printf("%d is not a prime number.\n", num);
            break;

        case 3:
            printf("Enter a number: ");
            scanf("%d", &num);
            if (num % 2 == 0)
                printf("%d is even.\n", num);
            else
                printf("%d is odd.\n", num);
            break;

        case 4:
            printf("Exiting program. Goodbye!\n");
            break;

        default:
            printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}