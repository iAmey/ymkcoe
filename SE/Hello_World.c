/*  Purpose:    Handson C for refreshing syntax and concepts.
**  Date:       12-Dec-2026
**  Author:     iAmey
*/

#include <stdio.h>

#define SIZE 5

char choice = ' ';
int data[SIZE];

void getData()
{
    printf("\n\nEnter 5 numbers as data, separated by an Enter:");        
    for (int i = 0; i < SIZE; i++)
    {
        /* code */
        printf("%d. ", i);
        //scanf("%d", &data[i]);
        if (scanf("%d", &data[i]) != 1)
        {
            printf("Invalid input!\n");
            return;
        }
    }
}

void showData()
{

    //showing input data:
    for (int i = 0; i < SIZE; i++)
    {
        printf("\t %d,", data[i]);
    }
}

void sortArray()
{
    for (size_t i = 0; i < SIZE - 1; i++)
    {
        for (size_t j = 0; j < SIZE - 1 - i; j++)
        {
            if (data[j] > data[j + 1])
            {
                int swap = data[j];
                data[j] = data[j + 1];
                data[j + 1] = swap;
            }
        }
    }

    showData();
}

/*
void processData()
{
    int sum = 0;

    //showing input data:
    for (int i = 0; i < 5; i++)
    {
        sum = sum + data[i];
        // printf("\t %d,", data[i]);
    }
    sortArray();
    printf("\nSum: %d", sum);
    printf("\n\t Minimum: %d, Maximum: %d, Average: %d", data[0], data[4], sum / 5);
}
*/
void processData()
{
    int sum = 0;
    int minimum = data[0];
    int maximum = data[0];

    for (int i = 0; i < SIZE; i++)
    {
        sum += data[i];

        if (data[i] < minimum)
            minimum = data[i];

        if (data[i] > maximum)
            maximum = data[i];
    }

    printf("\nSum     : %d", sum);
    printf("\nMinimum : %d", minimum);
    printf("\nMaximum : %d", maximum);
    printf("\nAverage : %.2f", (float)sum / SIZE);
}

/*
void isPrime(int userNumber)
{
    int divisor[] = {2, 3, 5, 7, 9, 11, 13};
    int remainder = 0;

    for (int i = 0; i < 7; i++)
    {
        remainder = userNumber % divisor[i];
        printf("\nDivisor: %d, Remainder: %d", divisor[i], remainder);

        if (remainder == 0 && userNumber != divisor[i])
        {
            printf("\nNumber %d is not a prime.", userNumber);
            break;
        }
        else
        {
            if (i == 6)
            {
                printf("\nNumber %d is a prime.", userNumber);
                break;
            }
            else
            {
                continue;
            }
        }
    }
    
}
*/

int isPrime(int number)
{
    if (number <= 1)
        return 0;

    for (int i = 2; i * i <= number; i++)
    {
        if (number % i == 0)
            return 0;
    }

    return 1;
}

int getFactorial(int number)
{
        if (number > 1)
            return number * getFactorial(number - 1);
        else
            return 1;
}

void showMenu()
{
    // Menu
    printf("\n\t0. Exit\n\t1. Sort an Array.\n\t2. Arithmatic Operations.");
    printf("\n\t3. Check Prime Number.\n\t4. Calculate factorial.");
    printf("\n\n\tEnter your choice: ");
    scanf(" %c", &choice);

//    printf("\nUser Entered choice: %c", choice);
}

int main()
{
    printf("Revisiting C:\n");
    int userInput;
    
    showMenu();

    while (1)
    {
        switch (choice)
        {
        case '0':
            printf("Exiting...");
            return 0;
        
        case '1':
            getData();
            printf("Sorting...");
            sortArray();
            break;
        
        case '2':
            getData();
            printf("\nPerforming Arithmatic operations...");
            processData();
            break;

        case '3':
            printf("\nEnter a number to check it's prime or not: ");
            // scanf("%d", &userInput);
            if (scanf("%d", &userInput) != 1)
            {
                printf("Invalid input!\n");
                break;
            }
            int prime = isPrime(userInput);
            if (prime == 1)
            {
                printf("\n%d is prime.", userInput);
            }
            else
            {
                printf("\n%d is not a prime.", userInput);
            }
            break;
/*        
        case '4':
            printf("\nEnter a number to get its factorial: ");
            // scanf("%d", &userInput);
            if (scanf("%d", &userInput) != 1)
            {
                printf("Invalid input!\n");
                continue;
            }
            else
            {
                int factorial = getFactorial(userInput);
                printf("\nFactorial is %d", factorial);
            }
            break;
*/
            case '4':
            {
                printf("\nEnter a number to get its factorial: ");
                scanf("%d", &userInput);

                int factorial = getFactorial(userInput);
                printf("\nFactorial is %d", factorial);
                break;
            }
        default:
            break;
        }

        showMenu();
    }
}