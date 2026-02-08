#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *num = (int*)malloc(sizeof(int));
    if(num == NULL)
    {
        perror("malloc\n");
        return 1;
    }

    *num = 42;
    printf(" num: %p\n", (void*)num);
    printf("*num: %d\n", *num);

    int *array = (int*)malloc(5 * sizeof(int));
    if(array == NULL)
    {
        perror("malloc\n");
        free(num);
        return 1;
    }

    for(int i = 0; i < 5; i++)
    {
        *(array + i) = 2*i*i + (i + 1) * 10 + 5;
        printf("*(array + %d) = %d; array[%d] = %d\n",
            i, *(array + i), i, array[i]);
    }

    free(num);
    num = NULL;

    free(array);
    array = NULL;

    return 0;
}
