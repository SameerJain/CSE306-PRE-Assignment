#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "csv_functions.c"
#include <criterion/criterion.h>

const char fields_flag_input[] = "-f";
const char records_flag_input[] = "-r";
const char header_flag_input[] = "-h";
const char max_field_flag_input[] = "-max";
const char min_field_flag_input[] = "-min";
const char mean_field_flag_input[] = "-mean";
const char records_field_value_flag_input[] = "-records";

bool fields_flag = false;
bool records_flag = false;
bool header_flag = false;
bool max_field_flag = false;
bool min_field_flag = false;
bool mean_field_flag = false;
bool records_field_value_flag = false;

int main (int argc, char *argv[] ){\

    for (int i = 1; i < argc;i++){
        if(argv[i] == fields_flag_input){
            fields_flag = true;
        }
        else if(argv[i] == records_flag_input){
            records_flag = true;
        }
        else if(argv[i] == header_flag_input){
            header_flag = true;
        }
        else if(argv[i] == max_field_flag_input){
            max_field_flag = true;
        }
        else if(argv[i] == min_field_flag_input){
            min_field_flag = true;
        }
        else if(argv[i] == mean_field_flag_input){
            mean_field_flag = true;
        }
        else if(argv[i] == records_field_value_flag_input){
            records_field_value_flag = true;
        }

        if (fields_flag){ fields_flag_display(); }
        if (records_flag) { records_flag_display();}
        if (header_flag) {records_flag_display();}
        if header_flag

    }


    return EXIT_SUCCESS;

}

/*



iterate through arguments passed in 
    mark the booleans as true for all arguments passed in 
    if there is a duplicate field, just ignore it and take the first one?
if no file was passed in, return error 
if the file does not end in a csv file, return an error 

iterate through all of the functions based off of what was typed in as arguments 


*/ 
