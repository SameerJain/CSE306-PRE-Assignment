#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "csv_functions.c"
#include <criterion/criterion.h>

const char fields_flag_input[] = "-f";
const char records_flag_input[] = "-r";
const c≈rader_flag_input[] = "-h";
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

char *input_file = NULL;

char *max_field_value_input = NULL;
char *min_field_value_input = NULL;
char *mean_field_value_input = NULL;
char *records_field_value_input = NULL;
char *records_search_value = NULL;

void parse();

//! What to do if there is a duplicate field? 
int main (int argc, char *argv[] ){\

    for (int i = 1; i < argc;i++){

        if(strcmp(argv[i],fields_flag_input) == 0){
            fields_flag = true;
        }  
        else if(strcmp(argv[i],records_flag_input) == 0){
            records_flag = true;
        } 
        else if(strcmp(argv[i],header_flag_input) == 0){
            header_flag = true;
        }
        else if(strcmp(argv[i],max_field_flag_input) == 0){
            max_field_flag = true;
            max_field_value_input = argv[i+1];
            i++;
        }
        else if(strcmp(argv[i],min_field_flag_input) == 0){
            min_field_flag = true;
            min_field_value_input = argv[i+1];
            i++;
        }
        else if(strcmp(argv[i],mean_field_flag_input) == 0){
            mean_field_flag = true;
            mean_field_value_input = argv[i+1];
            i++;
        }
        else if(strcmp(argv[i],records_field_value_flag_input) == 0){
            records_field_value_flag = true;
            records_field_value_input = argv[i+1];
            records_search_value = argv[i+2];
            i+=2;
        }
        else{
            input_file = argv[i];
        }


    }

            if(input_file == NULL){
            printf("No File\n");
            return EXIT_FAILURE;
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
