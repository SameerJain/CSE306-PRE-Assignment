#include "test_helpers.c"
#include <criterion/criterion.h>

Test(records, standard) { 
    run_records_test(SAMPLE_CSV, "820"); 
}
