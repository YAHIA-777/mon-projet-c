CC = gcc
CFLAGS = -Wall -Wextra -I include
TARGET = calculatrice.exe
SRC = src/main.c src/operations.c

all: $(TARGET)

$(TARGET): $(SRC) include/operations.h
	$(CC) $(CFLAGS) -o $@ $(SRC)

run: $(TARGET)
	.\$(TARGET)

clean:
	del $(TARGET)

.PHONY: all run clean