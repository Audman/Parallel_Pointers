#include <stdio.h>

int main()
{
    int num = 42;
    int *ptr = &num;

    printf(" num: %d\n", num);
    printf("&num: %p\n", (void*)&num);
    printf(" ptr: %p\n", (void*)ptr);
    printf("*ptr: %d\n\n", *ptr);

    *ptr = 100;
    printf(" num: %d\n", num);
    printf("*ptr: %d\n", *ptr);

    return 0;
}
