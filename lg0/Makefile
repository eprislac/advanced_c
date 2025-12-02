.PHONY: all clean test

# Define variables (you would set these to your actual file names)
SRC = src/main.c src/mod0.c src/mod1.c src/mod2.c
OBJ = $(SRC:.c=.o)
PROG = lg
CC = gcc
CFLAGS = -g -Wall

# Default target
all: $(PROG)

# Rule to link the object files into the executable
$(PROG): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(PROG)

# Generic rule to compile .c files into .o files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean target to remove generated files
clean:
	rm -f $(OBJ) $(PROG)

# Test target to run the program
test: $(PROG)
	./$(PROG)
