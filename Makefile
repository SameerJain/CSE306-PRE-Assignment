#! Template from LEX05
# OS identification from: https://stackoverflow.com/questions/714100/os-detecting-makefile
OS := $(shell uname -s)

.PHONY: all_tests tests clean coverage grof valgrind

ifeq ($(OS), Darwin) # Mac path 
  INCLUDE_PATH := /opt/homebrew/Cellar/criterion/2.4.1_1/include
  LIB_PATH := /opt/homebrew/Cellar/criterion/2.4.1_1/lib
endif
ifeq ($(OS), Linux) # Linux path for cerf
  ifeq ($(wildcard /util/criterion/include), /util/criterion/include)
    INCLUDE_PATH := /util/criterion/include
    LIB_PATH := /util/criterion/lib/x86_64-linux-gnu
  # Adding my WSL2 Path
  else
    INCLUDE_PATH := /usr/include
    LIB_PATH := /usr/lib/x86_64-linux-gnu
  endif
endif

CC := gcc

# Other flags reference to CFLAGS:
# -Wextra
# Werror
# -g
# fsanitize=address
# --coverage

CFLAGS := -std=c11 -Wall
OBJECTS := csv.o csv_functions.o

# Control the tests you want here

# List of files:
# tests/test_fields.c 
# tests/test_header.c 
# tests/test_max.c 
# tests/test_mean.c 
# tests/test_min.c 
# tests/test_records_value.c
# tests/test_records.c

ALL_TEST_FILES := tests/test_fields.c tests/test_header.c tests/test_max.c tests/test_mean.c tests/test_min.c tests/test_records_value.c tests/test_records.c 

TEST_LIST := tests/test_records_value.c

csv.o: csv.c
	$(CC) $(CFLAGS) -c csv.c

csv_functions.o: csv_functions.c csv_functions.h
	$(CC) $(CFLAGS) -I $(INCLUDE_PATH) -c csv_functions.c

csv: csv.o csv_functions.o
	$(CC) $(CFLAGS) -o csv csv.o csv_functions.o

all_tests:
	$(foreach f,$(ALL_TEST_FILES), $(CC) $(CFLAGS) -L $(LIB_PATH) -I $(INCLUDE_PATH) -o run_tests $(f) -lcriterion && ./run_tests;)
	make clean 
# ^^ You can change that call to make clean if you want, for me it was getting redundant ^^

tests:
	$(foreach f,$(TEST_LIST), $(CC) $(CFLAGS) -L $(LIB_PATH) -I $(INCLUDE_PATH) -o run_tests $(f) -lcriterion && ./run_tests;)
	make clean 

clean:
	rm -f *~ *.o csv run_tests a.out

# coverage:
# gprof:
# valgrind: 