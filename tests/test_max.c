#include "test_helpers.c"
#include <criterion/criterion.h>

// Tests for -max

Test(max, Ref_Date_Column) { // without -h functionality, 0
  run_max_test(SAMPLE_CSV,0,"2004");
}

Test(max, Value_Column) { // without -h functionality, non-zero
  run_max_test(SAMPLE_CSV,7,"100");
}

Test(max, Cookie){
    run_max_test(testData, 2, "95.7");
}

Test(max, Age){
  run_max_test(testData, 1, "35");
}

Test(max, Negative_Values) { 
  run_max_test("tests/testingdata/negative.csv", 1, "-1");
 }
