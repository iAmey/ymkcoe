/*  Purpose:    Pointer Demo
**  Date:       16-Dec-2026
*/

#include <stdio.h>

void swapPointer(int **i, int **j)
{
    printf("\nBefore swapping, a = %d, b = %d", **i, **j);

    int *temp = *i;
    *i = *j;
    *j = temp;

    printf("\nAfter swapping, a = %d, b = %d", **i, **j);
}

int main()
{
    int a = 10;
    int b = 20;

    int *x = &a;
    int *y = &b;

    printf("\nvalue of a = %d, bear x = %d, address in x: %p", *x, x, (void *)x);
    printf("\nvalue of b = %d", *y);

    *x = 50;
    printf("\nAfter change, value of a = %d", *x);

    swapPointer(&x, &y);

    // crosschecking of other question asked...    
    int c = 10;
    int *p = &c;
    int **q = &p;

    printf("%d", **q);

    return 0;
}