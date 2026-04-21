#include <stdio.h>
#include "valyron.h"
#include "registers.h"
#include "trace.h"
#include "binary.h"
#include "jumps.h"

void menu(void);
void show_binary_bytes(void);

int main() {
    int choice;

    while (1) {
        banner();
        menu();
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 5)
            break;

        switch (choice) {
            case 1:
                printf("Register Result: %ld\n", asm_register_demo());
                break;

            case 2:
                printf("Trace Result: %ld\n", asm_trace_demo());
                break;

            case 3:
                printf("Binary Result: %ld\n", asm_binary_demo());
                show_binary_bytes();
                break;

            case 4:
                printf("Jump Result: %ld\n", asm_jump_demo());
                break;

            default:
                puts("Invalid choice.");
        }

        puts("");
    }

    return 0;
}