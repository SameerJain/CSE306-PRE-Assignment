#include "test_helpers.c"
#include <criterion/criterion.h>

Test(parsing, Min1) { // without -h functionality, 0
  run_min_test(0, SAMPLE_CSV);
}

Test(parsing, Min2) { // without -h functionality, non-zero
  run_min_test(2, SAMPLE_CSV);
}
