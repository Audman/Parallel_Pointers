#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;

    printf("Original array:\n");
    for(int i = 0; i < 5; i++)
        printf("arr[%d]: %d (address: %p)\n", i, *(ptr + i), (void*)(ptr + i));

    for(int i = 0; i < 5; i++)
        *(ptr + i) = *(ptr + i) * 2;

    printf("\n");
    printf("Modifying\n\n");

    for(int i = 0; i < 5; i++)
        printf("*(ptr + %d) = %d\n", i, *(ptr + i));

    printf("\n");

    ptr = arr;
    for(int i = 0; i < 5; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
        printf("Address: %p, Value: %d\n", (void*)ptr, *ptr++);
        printf("\n");
    }
    return 0;
}
