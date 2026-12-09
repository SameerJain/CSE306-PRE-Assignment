#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../csv_functions.c"

//redirect code referenced from https://github.com/Snaipe/Criterion/blob/bleeding/samples/redirect.c

#define SAMPLE_CSV "tests/testingdata/05020004-eng.csv"
#define testData "tests/testingdata/testData.csv"
#define negativeData "tests/testingdata/negativeData.csv"

void run_fields_flag_test(char *file, char *expected){ //test -f
    cr_redirect_stdout(); // For the void functions we need to check standard output 
    fields_flag_display(file);
    fflush(stdout); // assert seems to be strict af so this needs to be there to clean for some reason
    cr_assert_stdout_eq_str(expected); // must check std output
} // -f

void run_records_test(char *file, char *expected){ //test -r
    cr_redirect_stdout();
    printf("%d",records_flag_display(file));
    fflush(stdout);
    cr_assert_stdout_eq_str(expected);
} // -r 
// using cr_assert_eq() might be better for testing the non void functions 

void run_header_flag_test(char *file, char *field, char * expected_index){
    cr_redirect_stdout();
    printf("%d",header_flag_display(field, file));
    fflush(stdout);
    cr_assert_stdout_eq_str(expected_index);
} // -h

void run_max_test(char *file, int field, char* expected){
    cr_redirect_stdout();
    printf("%g", max_field_display(field, file));
    fflush(stdout);
    cr_assert_stdout_eq_str(expected);
} // -max

void run_min_test(char *file, int field, char *expected){
    cr_redirect_stdout();
    printf("%g",min_field_display(field, file));
    fflush(stdout);
    cr_assert_stdout_eq_str(expected);
} // -min

void run_mean_test(char *file, int field, char *expected) {
    cr_redirect_stdout();
    printf("%.2f", mean_field_display(field, file));
    fflush(stdout);
    cr_assert_stdout_eq_str(expected);
} // -mean

void run_records_value_test(char *file, int field, char *value, char *expected){
    cr_redirect_stdout();
    record_fields_value(file,field,value);
    fflush(stdout);
    cr_assert_stdout_eq_str(expected);
} // -records


// 
void run_cli_test(const char *args, const char *expected) {
    char cmd[]
}


