# Valyron

```text
 __      __      _                      
 \ \    / /__ _ | |_  _  _  _ _  ___ _ _
  \ \/\/ // _` || | || || '_|/ _ \ ' \
   \_/\_/ \__,_||_|\_, ||_|  \___/_||_|
                   |__/                

        V A L Y R O N

        A low-level x86-64 Assembly and C toolkit for studying execution flow, register states, branching logic, and binary structure.

Features
1.Register inspection demos
2.Function trace flow
3.Conditional jump simulation
4.Binary byte viewer
5.Assembly + C hybrid architecture

Build
make

Run
bin/Valyron

Philosophy
Valyron explores what happens beneath high-level code, where registers change, jumps decide paths, and instructions become behavior.


---

### `Makefile`

```makefile id="val2"
CC=gcc
CFLAGS=-Iinclude -Wall -Wextra -O2
ASM=nasm
ASMFLAGS=-f elf64

all:
	mkdir -p bin
	$(ASM) $(ASMFLAGS) asm/registers.asm -o asm/registers.o
	$(ASM) $(ASMFLAGS) asm/trace.asm -o asm/trace.o
	$(ASM) $(ASMFLAGS) asm/binary.asm -o asm/binary.o
	$(ASM) $(ASMFLAGS) asm/jumps.asm -o asm/jumps.o
	$(CC) $(CFLAGS) src/main.c src/menu.c src/utils.c src/parser.c asm/registers.o asm/trace.o asm/binary.o asm/jumps.o -o bin/Valyron

clean:
	rm -f asm/*.o bin/Valyron