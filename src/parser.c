#include <stdio.h>

void show_binary_bytes(void) {
    unsigned char bytes[] = {0x48, 0x89, 0xE5, 0x90};
    int i;

    for (i = 0; i < 4; i++)
        printf("%02X ", bytes[i]);

    puts("");
}