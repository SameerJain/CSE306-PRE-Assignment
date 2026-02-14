#include <stdio.h>
#include <stdlib.h>
#include "argument_functions.c"
#include <criterion/criterion.h>

Test(sample, test1) {
    cr_assert(1 == 1);
}

int main (int argc, char *argv[] ){

printf("HI\n");

    return EXIT_SUCCESS;

}