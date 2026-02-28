#include <criterion/criterion.h>
#include "test_helpers.c"

Test(records_value,check_7){
    run_records_value_test(SAMPLE_CSV,7,"61.1","")
}

Test(records_value,header_field_match) {
    
}