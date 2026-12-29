#include "uart.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    char command[16], rx_data[256];
    puts("UART 8N1 | 1: числа  2: текст  3: приём  0: выход");
    while (fgets(command, sizeof command, stdin)) {
        switch (command[0]) {
        case '1':
            send_numbers();
            break;
        case '2':
            send_text("Naumov V.M., ISS-251\r\nНаумов В.М., ИСС-251\r\n");
            break;
        case '3':
            puts("Введите строку для приёма");
            if (!fgets(rx_data, sizeof rx_data, stdin)) return 1;
            rx_data[strcspn(rx_data, "\r\n")] = '\0';
            printf("RX: %s (%zu байт)\n", rx_data, strlen(rx_data));
            break;
        case '0':
            return 0;
        default:
            puts("Выберите 0, 1, 2 или 3");
        }
    }
    return 0;
}
