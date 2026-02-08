#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num1 = 5, num2 = 10;

    printf("Before swap:\n");
    printf("num1 = %d, num2 = %d\n", num1, num2);
    printf("Address of num1: %p\n", (void*)&num1);
    printf("Address of num2: %p\n\n", (void*)&num2);

    swap(&num1, &num2);

    printf("After swap:\n");
    printf("num1 = %d, num2 = %d\n", num1, num2);
    printf("Address of num1: %p\n", (void*)&num1);
    printf("Address of num2: %p\n", (void*)&num2);

    return 0;
}

