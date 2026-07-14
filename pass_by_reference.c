#include <stdio.h>

void func(int *p)
{
    *p = 100;
}

int main()
{
    int x = 10;
    func(&x); // pass reference
    printf("value in main function: %d", x);
}