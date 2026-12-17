
CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -g

TARGET = programa
OBJ = main.o teste.o pilha.o

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

main.o: main.c pilha.h
	$(CC) $(CFLAGS) -c main.c

teste.o: teste.c pilha.h
	$(CC) $(CFLAGS) -c teste.c

pilha.o: pilha.c pilha.h
	$(CC) $(CFLAGS) -c pilha.c

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean
