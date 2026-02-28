#include "test_helpers.c"
#include <criterion/criterion.h>

// Tests for -f 

Test(fields, standard) { run_fields_flag_test(SAMPLE_CSV, "8\n"); }
