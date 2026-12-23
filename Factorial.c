/*
 * Author: Biswadeep Roy 
 */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int choice, num, i, fact;

    while (1)
    {
        printf("\n1. Factorial\n");
        printf("2. Prime\n");
        printf("3. Odd/Even\n");
        printf("4. Exit\n");
        printf("Your choice? ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nEnter Number: ");
                scanf("%d", &num);
                if (num < 0)
                {
                    printf("Factorial of a negative number doesn't exist.\n");
                }
                else
                {
                    fact = 1;
                    for (i = 1; i <= num; i++)
                        fact = fact * i;
                    printf("Factorial value = %d\n", fact);
                }
                break;

            case 2:
                printf("\nEnter Number: ");
                scanf("%d", &num);
                if (num <= 1)
                {
                    printf("Not a prime number\n");
                }
                else
                {
                    for (i = 2; i < num; i++)
                    {
                        if ((num / i) * i == num)
                        {
                            printf("Not a prime number\n");
                            break;
                        }
                    }
                    if (i == num)
                        printf("Prime number\n");
                }
                break;

            case 3:
                printf("Enter number: ");
                scanf("%d", &num);
               if ((num / 2) * 2 == num)
                    printf("Even number\n");
                else
                    printf("Odd number\n");
                break;

            case 4:
                exit(0); // Terminates program execution

            default:
                printf("Wrong choice!\n");
        }
    }

    return 0;
}
