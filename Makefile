CC=gcc
CFLAGS= -Wall
TARGET=target/main

SRC=src/main.c \
	src/help.c \
	src/add.c

run: compile
	./$(TARGET)

compile:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)



