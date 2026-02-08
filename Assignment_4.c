#include <stdio.h>

int main()
{
    int value = 200;
    int *ptr = &value;
    int **ptr_to_ptr = &ptr;

    printf(" value = %d\n",   value);
    printf("&value = %p\n\n", (void*)&value);

    printf(" ptr =   %p\n",   (void*) ptr);
    printf("&ptr =   %p\n",   (void*)&ptr);
    printf("*ptr =   %d\n\n", *ptr);

    printf(" ptr_to_ptr =  %p\n",   (void*) ptr_to_ptr);
    printf("&ptr_to_ptr =  %p\n",   (void*)&ptr_to_ptr);
    printf("*ptr_to_ptr =  %p\n",   (void*)*ptr_to_ptr);
    printf("**ptr_to_ptr = %d\n\n", **ptr_to_ptr);

    **ptr_to_ptr = 500;

    printf("**ptr_to_ptr = 500;\n\n");
    printf(" value = %d\n",   value);
    printf("&value = %p\n\n", (void*)&value);

    printf(" ptr =   %p\n",   (void*) ptr);
    printf("&ptr =   %p\n",   (void*)&ptr);
    printf("*ptr =   %d\n\n", *ptr);

    printf(" ptr_to_ptr =  %p\n",   (void*) ptr_to_ptr);
    printf("&ptr_to_ptr =  %p\n",   (void*)&ptr_to_ptr);
    printf("*ptr_to_ptr =  %p\n",   (void*)*ptr_to_ptr);
    printf("**ptr_to_ptr = %d\n\n", **ptr_to_ptr);

    return 0;
}
