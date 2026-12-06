CC=gcc
CFLAGS= -Wall
SOURCE=src/main.c
TARGET=target/main

run: compile
	./$(TARGET)

compile:
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)



