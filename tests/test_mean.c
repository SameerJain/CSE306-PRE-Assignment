#include "test_helpers.c"
#include <criterion/criterion.h>

test(mean,field_7){
    run_mean_test(SAMPLE_CSV,7,"10.26\n");
}