#include "test_helpers.c"
#include <criterion/criterion.h>

// Tests for -max

Test(max, Ref_Date_Column) { // without -h functionality, 0
  run_max_test(SAMPLE_CSV,0,"2004");
}

Test(max, Value_Column) { // without -h functionality, non-zero
  run_max_test(SAMPLE_CSV,7,"100");
}
