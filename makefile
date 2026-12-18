CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c11 -g

all: pilha

pilha: main.c pilha.c pilha.h
	$(CC) $(CFLAGS) -o pilha main.c pilha.c

teste: teste.c pilha.c pilha.h
	$(CC) $(CFLAGS) -o teste teste.c pilha.c

clean:
	rm -f pilha teste

.PHONY: all clean
