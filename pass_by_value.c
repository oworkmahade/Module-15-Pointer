#include <stdio.h>

void func(int x)
{
    x = 20;
    // printf("value of x in func function: %d\n", x);
    printf("address of x in func function: %p\n", &x);
}

int main()
{
    int x = 10;
    func(x);
    // printf("value of x in main function: %d\n", x);
    printf("address of x in main function: %p\n", &x);
}