#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "csv_functions.h"

//redirect code referenced from https://github.com/Snaipe/Criterion/blob/bleeding/samples/redirect.c


Test(sample, test1) {
    cr_assert(1 == 1);
}

void run_fields_flag_test(char *file, char *expected){ //test -f
    cr_redirect_stdout();
    fields_flag_display(file);
    cr_assert_stdout_eq_str(expected);
}

void run_records_flag_test(char *file, char *expected){ //test -r
    cr_redirect_stdout();
    records_flag_display(file);
    cr_assert_stdout_eq_str(expected);
    
}

void run_header_flag_test(){ //test -h
   
}

void run_max_flag_test(char *file, int index, char* expected){

}

void run_min_test(){
   
}

void run_mean_test(){
   
}

Test(parsing, Flag1){
    run_fields_flag_test("tests/testingdata/05020004-eng.csv", "8");
}

Test(parsing, Records1){
    run_records_flag_test("tests/testingdata/05020004-eng.csv", "820");
}
