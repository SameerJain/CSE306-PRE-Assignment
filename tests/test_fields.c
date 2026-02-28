#include "test_helpers.c"
#include <criterion/criterion.h>

Test(fields, standard) { run_fields_flag_test(SAMPLE_CSV, "8"); }
