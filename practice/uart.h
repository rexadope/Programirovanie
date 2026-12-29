#ifndef UART_H
#define UART_H
#include <stdint.h>

void send_byte(uint8_t value);
void send_numbers(void);
void send_text(const char *text);
#endif
