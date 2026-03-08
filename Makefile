CC      = gcc
CFLAGS  = -Wall -Wextra -std=c11 -Isrc
TARGET  = bin/bank
SRC     = src/bank.c

all: bin $(TARGET)

bin:
mkdir -p bin

$(TARGET): $(SRC)
$(CC) $(CFLAGS) -o $@ $^

run: all
./$(TARGET)

clean:
rm -rf bin/

.PHONY: all run clean
