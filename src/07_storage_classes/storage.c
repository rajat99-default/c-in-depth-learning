#include <stdio.h>

int count = 100;

void demo()
{
    static int s = 0;
    int x = 0;

    s++;
    x++;
    printf("static s = %d, local x = %d\n", s, x);
}

int main()
{
    extern int count;
    register int i;

    for (i = 0; i < 3; i++) {
        demo();
    }

    printf("extern count = %d\n", count);
    return 0;
}