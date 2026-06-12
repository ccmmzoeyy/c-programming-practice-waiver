CC := clang
CFLAGS := -Wall -Wextra -Wpedantic -std=c11 -g
BUILD_DIR := build

TARGETS := calculator sorting student_manager

.PHONY: all clean

all: $(TARGETS:%=$(BUILD_DIR)/%)

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(BUILD_DIR)/%: src/%.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -rf $(BUILD_DIR)
