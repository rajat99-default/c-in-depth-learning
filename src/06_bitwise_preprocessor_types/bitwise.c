#include <stdio.h>

#define SET_BIT(val, pos) ((val) |= (1 << (pos)))
#define CLEAR_BIT(val, pos) ((val) &= ~(1 << (pos)))
#define CHECK_BIT(val, pos) (((val) >> (pos)) & 1)

typedef unsigned int uint;

int main()
{
    uint reg = 5;

    printf("Initial: %u\n", reg);
    SET_BIT(reg, 1);
    printf("After set bit 1: %u\n", reg);

    CLEAR_BIT(reg, 0);
    printf("After clear bit 0: %u\n", reg);

    printf("Bit 2 value: %u\n", CHECK_BIT(reg, 2));
    printf("XOR check: %d\n", 5 ^ 3 ^ 3);

    return 0;
}