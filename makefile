CC = gcc
CFLAGS = -fno-common -I ./include -Wall -Wextra

SRC_DIR = src
OBJ_DIR = lib
BIN_DIR = bin
TARGET = $(BIN_DIR)/test

OBJECTS = \
	$(OBJ_DIR)/canli.o \
	$(OBJ_DIR)/bitki.o \
	$(OBJ_DIR)/bocek.o \
	$(OBJ_DIR)/pire.o \
	$(OBJ_DIR)/sinek.o \
	$(OBJ_DIR)/habitat.o

.PHONY: all compile run clean

all: compile

compile: $(TARGET)

$(TARGET): $(OBJECTS) $(SRC_DIR)/test.c | $(BIN_DIR)
	$(CC) $(CFLAGS) -o $@ $(OBJECTS) $(SRC_DIR)/test.c

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	$(CC) $(CFLAGS) -o $@ -c $<

$(BIN_DIR) $(OBJ_DIR):
	mkdir -p $@

run: compile
	./$(TARGET)

clean:
	rm -f $(OBJ_DIR)/*.o $(BIN_DIR)/test $(BIN_DIR)/test.exe
