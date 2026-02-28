#include <criterion/criterion.h>
#include "test_helpers.c"

// Tests for -records

Test(records_value, check_7){
    run_records_value_test(SAMPLE_CSV, 7, "61.1","1998,Canada,\"Total, all persons two years and older\",Foreign television programmes,\"Total, all types of television programmes\",v21419952,1.1.3.1,61.1""\n""2001,Canada,\"Total, all persons two years and older\",Foreign television programmes,\"Total, all types of television programmes\",v21419952,1.1.3.1,61.1""\n");
    /*
    -This is from the bottom of the handout
    -when you open up the csv file outside of excel in notepad or vscode you will see the quotes that a in the text boxes, that is what the \ in the output is
    - the end of the output on the pdf seems to be cut off. the coordinate had a missing digit. for the value, the directions say to print the records so even though you give it the value i still think it has to be outputted since it doesnt say not to
    */
}

