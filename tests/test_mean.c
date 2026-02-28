#include "test_helpers.c"
#include <criterion/criterion.h>

// Tests for -mean

Test(mean,Value_Column){
    run_mean_test(SAMPLE_CSV,7,"10.26");
}

Test(mean,Ref_Date_Column){
    run_mean_test(SAMPLE_CSV,0,"2001.00");
}

Test(mean,Cookie){
    run_mean_test(testData, 2, "86.74");
}

Test(mean,Age){
    run_mean_test(testData, 1, "28.00");
}

Test(mean, Negative_Values) { 
    run_mean_test("tests/testingdata/negative.csv", 1, "-8.66667");
 }
