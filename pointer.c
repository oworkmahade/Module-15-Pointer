#include <stdio.h>
int main()
{

    int x = 100;
    printf("%p\n", &x);

    int y = 200;
    int *ptr = &x;
    printf("%p\n", ptr);
    printf("%d\n", *ptr); // dereference  pointer

    *ptr = 200;
    printf("%d", x);
    return 0;
}

// value to address->reference
// address to value->de-reference