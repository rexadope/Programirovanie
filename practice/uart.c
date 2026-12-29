#include "uart.h"
#include <stdio.h>
#define N_TX 1001

void send_byte(uint8_t value)
{
    printf("0x%02X  0 ", (unsigned)value);
    for (int bit = 0; bit < 8; ++bit)
        putchar((value >> bit) & 1 ? '1' : '0');
    puts(" 1");
}

void send_numbers(void)
{
    uint16_t data_16[N_TX];
    for (uint32_t ii = 0; ii < N_TX; ++ii)
        data_16[ii] = (uint16_t)ii;
    for (uint32_t ii = 0; ii < N_TX; ++ii) {
        printf("TX %u\n", (unsigned)data_16[ii]);
        send_byte((uint8_t)data_16[ii]);
        send_byte((uint8_t)(data_16[ii] >> 8));
    }
}

void send_text(const char *text)
{
    while (*text)
        send_byte((uint8_t)*text++);
}
