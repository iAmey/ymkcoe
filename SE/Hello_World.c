/*  Purpose:    Handson C for refreshing syntax and concepts.
**  Date:       12-Dec-2026
**  Author:     iAmey
*/

#include <stdio.h>

void showData(int data[5])
{
    int sum = 0;

    //showing input data:
    for (int i = 0; i < 5; i++)
    {
        sum = sum + data[i];
        printf("\t %d,", data[i]);
    }
}

void sortArray(int data[5])
{
    for (size_t i = 0; i < 5 - 1; i++)
    {
        for (size_t j = 0; j < 5 - 1 - i; j++)
        {
            if (data[j] > data[j + 1])
            {
                int swap = data[j];
                data[j] = data[j + 1];
                data[j + 1] = swap;
            }
        }
    }

    showData(data);
}

void processData(int data[5])
{
    int sum = 0;

    //showing input data:
    for (int i = 0; i < 5; i++)
    {
        sum = sum + data[i];
        // printf("\t %d,", data[i]);
    }
    printf("\nSum: %d", sum);
    processData(data);
    printf("\n\t Minimum: %d, Maximum: %d, Average: %d", data[0], data[4], sum / 5);
}


int main()
{
    printf("Revisiting C:\n");
    char choice = ' ';
    int data[5];

    while (true)
    {    
        printf("\n\nEnter 5 numbers as data, separated by an Enter:");        
        for (int i = 0; i < 5; i++)
        {
            /* code */
            printf("%d. ", i);
            scanf("%d", &data[i]);
        }
        // Menu
        printf("\n\t0. Exit\n\t1. Sort an Array.\n\t2. Arithmatic Operations.\n\n\tEnter your choice: ");
        scanf(" %c", &choice);

        printf("User Entered choice: %c", choice);

        switch (choice)
        {
        case '0':
            printf("Exiting...");
            return 0;
        
        case '1':
            printf("Sorting...");
            sortArray(data);
            break;
        
        case '2':
            printf("Performing Arithmatic operations...");
            processData(data);
            break;

        default:
            break;
        }            
    }
    return 0;
}