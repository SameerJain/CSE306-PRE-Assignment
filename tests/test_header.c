#include "test_helpers.c"
#include <criterion/criterion.h>

// Tests for -h 

Test(header, Ref_Date) {
    run_header_flag_test(SAMPLE_CSV, "Ref_Date","0");
}

Test(header,GEO){
    run_header_flag_test(SAMPLE_CSV, "GEO","1");
}

Test(header, VIEWER) { 
    run_header_flag_test(SAMPLE_CSV, "VIEWER", "2"); 
}

Test(header, CONTENT) { 
    run_header_flag_test(SAMPLE_CSV, "CONTENT", "3"); 
}

Test(header, PROGRAMME) { 
    run_header_flag_test(SAMPLE_CSV, "PROGRAMME", "4");
}

Test(header, Vector) { 
    run_header_flag_test(SAMPLE_CSV, "Vector", "5"); 
}

Test(header, Coordinate) {
    run_header_flag_test(SAMPLE_CSV, "Coordinate", "6");
}

Test(header, Value) { 
    run_header_flag_test(SAMPLE_CSV, "Value", "7"); 
}