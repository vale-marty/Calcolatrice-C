CC = gcc
CFLAGS = -Wall
TARGET = calcolatrice

all: $(TARGET)

$(TARGET): main.c calcolatrice.c
	$(CC) $(CFLAGS) main.c calcolatrice.c -o $(TARGET) -lm

clean:
	rm -f $(TARGET)