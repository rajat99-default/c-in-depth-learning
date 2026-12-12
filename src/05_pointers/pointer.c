#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a = 10, b = 25;
    int *p = &a;

    printf("a = %d, *p = %d\n", a, *p);

    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);

    int nums[] = {10, 20, 30, 40};
    int *ptr = nums;
    printf("3rd element: %d\n", *(ptr + 2));

    return 0;
}