#include "test_helpers.c"
#include <criterion/criterion.h>

// % csv -f 050004-eng.csv -> 8
Test(parser,fields){
    run_cli_test("-f","8\n");
}

// % csv -r 050004-eng.csv -> 820
Test(parser,records){
    run_cli_test("-r","820\n");
}

// % csv -min 0 05020004-eng.csv -> 1998
Test(parser,min_field_0){
    run_cli_test("-min 0","1998\n");
}

// % csv -h -min "Ref_Date" 05020004-eng.csv -> 1998
Test(parser){
}

// % csv -max 0 05020004-eng.csv -> 2004 
Test(parser,){

}

// % csv -h -max "Ref_Date" 05020004-eng.csv -> 2004 

Test(parser){

}

// % csv -mean 7 05020004-eg.csv -> 10.26

Test(parser,){

}

// % csv -h mean "Value" 05020004-eng.csv -> 10.26

Test(parser,){

}

// % csv -m 0 -man 0 -mean 7 05020004-eng.csv -> 1998
Test(parser, combined_header){
    run_cli_test("-h -min Ref_date -max ")
}

//  

// % csv -h -min "Ref_date" -max "Ref_Date" -mean "Value" 05020004-eng.csv->
// 1998 
// 2004
// 10.26 
Test(parser,) {

}

// % csv -records 7 61.1 05020004-eng.csv -> 
// 1998,Canada,"Total, all persons two years and older",Foreign television
// programmes,"Total, all types of television
// programmes",v21419952,1.1.3.2001,Canada,"Total, all persons two years and
// older",Foreign television programmes,"Total, all types of television
// programmes",v21419952,1.1.3.

Test(parser,) {

}

// % csv -h -records "Value" 61.1 05020004-eng.csv ->
// 1998,Canada,"Total, all persons two years and older",Foreign television programmes,"Total, all types of television programmes",v21419952,1.1.3.2001,Canada,"Total, all persons two years and older",Foreign television programmes,"Total, all types of television programmes",v21419952,1.1.3.
Test(cli, records_value){
    run_cli_test("-records 7 61.1", "1998,Canada,\Total, all persons two years and older\", Foreign television programmer, \")
}

