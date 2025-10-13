CC = gcc -g3
CFLAGS = -Wall -Wextra -Iinc -pthread
SRC_DIR = src
INC_DIR = inc
OUT_DIR = output
TARGET = $(OUT_DIR)/program

SOURCES = $(SRC_DIR)/main.c $(SRC_DIR)/linked_list.c $(SRC_DIR)/double_linked_list.c $(SRC_DIR)/ring_buffer.c 
OBJECTS=$(SOURCES:$(SRC_DIR)/%.c=$(OUT_DIR)/%.o)
HEADERS = $(wildcard $(INC_DIR)/*.h)

$(OUT_DIR) :
	mkdir -p $@

all: $(TARGET)

$(TARGET): $(OBJECTS) | $(OUT_DIR)
	$(CC) $(OBJECTS) -o $@

$(OUT_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS) | $(OUT_DIR)
	$(CC) $(CFLAGS) -c $< -o $@



clean:
	rm -rf $(OUT_DIR)/*.o $(TARGET)

.PHONY: all clean