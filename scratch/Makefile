// This is just a makefile for running test inputs
CC := gcc
CFLAGS := -std=c11 -Wall
INCLUDE_PATH := /usr/include
LIB_PATH := /usr/lib/x86_64-linux-gnu

%: %.c
	$(CC) $(CFLAGS) -L $(LIB_PATH) -I $(INCLUDE_PATH) -o $@ $< -lcriterion && ./$@
	make clean

clean:
	rm -f $(wildcard $(shell ls | grep -v '\.c\|Makefile'))