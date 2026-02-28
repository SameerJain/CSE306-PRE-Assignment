#include "test_helpers.c"
#include <criterion/criterion.h>

// Tests for -min
Test(min,Ref_Date_Column) { // without -h functionality, 0
  run_min_test(SAMPLE_CSV,0,"1998");
}

Test(min, Value_Column) { // without -h functionality, non-zero
  run_min_test(SAMPLE_CSV,7,"0");
}

Test(min, Cookie){
    run_min_test(testData, 2, "76.3");
}

Test(min,Age){
  run_min_test(testData, 1, "22");
}

Test(min, Negative_Values) { 
  run_min_test("tests/testingdata/negative.csv", 1, "-20");
 }
