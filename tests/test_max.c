#include "test_helpers.c"
#include <criterion/criterion.h>

Test(parsing, Max1) { // without -h functionality, 0
  run_max_flag_test(0, SAMPLE_CSV);
}

Test(parsing, Max2) { // without -h functionality, non-zero
  run_max_flag_test(2, SAMPLE_CSV);
}
