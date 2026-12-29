#include <stdio.h>
#define WIDTH 8

static void print_bits(unsigned value)
{
    for (int i = WIDTH - 1; i >= 0; --i)
        putchar((value >> i) & 1u ? '1' : '0');
}

int main(void)
{
    char letter = 'A';
    int decimal = 10, octal = 012, hex = 0xA;
    float x = 1.25e1f;
    printf("%c = %d, %d = %d = %d, x = %.1f\n",
           letter, (int)letter, decimal, octal, hex, x);
    unsigned a = 0xA0, b = 0x60;
    print_bits(a);
    printf(" & ");
    print_bits(b);
    printf(" = ");
    print_bits(a & b);
    printf(" (%u)\n", a & b);
    printf("Логическое И = %d, сумма = %u, a > b = %d\n", a && b, a + b, a > b);
    return 0;
}
