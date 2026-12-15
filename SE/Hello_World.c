/*  Purpose:    Handson C for refreshing syntax and concepts.
**  Date:       12-Dec-2026
**  Author:     iAmey
*/

#include <stdio.h>

void showData(int data[5])
{//showing input data:
    for (int i = 0; i < 5; i++)
    {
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

int main()
{
    printf("Revisiting C:\n");
    char choice = ' ';
    int data[5];

    while (choice != '0')
    {
        // Menu
        printf("\n\t0. Exit\n\t1. Sort an Array.\n\t2. Arithmatic Operations.\n\n\tEnter your choice: ");
        scanf("%c", &choice);

        for (int i = 0; i < 5; i++)
        {
            /* code */
            printf("%d. ", i);
            scanf("%d", &data[i]);
        }

        if (choice = '1')
        {
            sortArray(data);
        }

        printf("\n\t0. Exit\n\t1. Sort an Array.\n\t2. Arithmatic Operations.\n\n\tEnter your choice: ");
        scanf("%c", &choice);                
    }
    return 0;
}