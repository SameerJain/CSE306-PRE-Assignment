#include "test_helpers.c"
#include <criterion/criterion.h>

// Tests for -mean

Test(mean,Value_Column){
    run_mean_test(SAMPLE_CSV,7,"10.26");
}

Test(mean,Ref_Date_Column){
    run_mean_test(SAMPLE_CSV,0,"2001.00");
}