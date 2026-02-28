#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "csv_functions.c"

//redirect code referenced from https://github.com/Snaipe/Criterion/blob/bleeding/samples/redirect.c

#define SAMPLE_CSV "tests/testingdata/05020004-eng.csv"

void run_fields_flag_test(char *file, char *expected){ //test -f
    cr_redirect_stdout(); // For the void functions we need to check standard output 
    fields_flag_display(file);
    cr_assert_stdout_eq_str(expected); // must check std output
} // -f

void run_records_test(char *file, char *expected){ //test -r
    cr_redirect_stdout();
    printf("%d\n",records_flag_display(file));
    cr_assert_stdout_eq_str(expected);
} // -r 
// using cr_assert_eq() might be better for testing the non void functions 

void run_header_flag_test(char *file, char *field, char * expected_index){
    cr_redirect_stdout();
    printf("%d\n",header_flag_display(field, file));
    cr_assert_stdout_eq_str(expected_index);
} // -h

void run_max_test(char *file, int field, char* expected){
    cr_redirect_stdout();
    printf("%g\n", max_field_display(field, file));
    cr_assert_stdout_eq_str(expected);
} // -max

void run_min_test(char *file, int field, char *expected){
    cr_redirect_stdout();
    printf("%g\n",min_field_display(field, file));
    cr_assert_stdout_eq_str(expected);
} // -min

void run_mean_test(char *file, int field, char *expected) {
    cr_redirect_stdout();
    printf("%g\n",mean_field_display(field, file));
    cr_assert_stdout_eq_str(expected);
} // -mean

void run_records_value_test(char *file, int field, char *value, char *expected){
    cr_redirect_stdout();
    record_fields_value(file,field,value);
    cr_assert_stdout_eq_str(expected);
} // -records





