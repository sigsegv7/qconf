CFILES = $(shell find . -name "*.c")
OFILES = $(CFILES:.c=.o)

CC = gcc

CFLAGS = 		\
	-Wall		\
	-pedantic	\
	-Iinc

.PHONY: all
all: qconf

.PHONY: qconf
qconf: $(OFILES)
	$(CC) $^ -o $@

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@
