#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "csv_functions.c"
#include <criterion/criterion.h>

char fields_flag[] = "-f";
char records_flag[] = "-r";
char header_flag[] = "-h";
bool max_field_flag = false;
bool min_field_flag = false;
bool mean_field_flag = false;
bool records_field_value_flag = false;

int main (int argc, char *argv[] ){
    
    for (int i = 0; i < argc;i++){
        printf("%s\n",argv[i]);
    }

    return EXIT_SUCCESS;

}
/*

Create booleans for every argument  
Create a string for every argument that could be passed in

iterate through arguments passed in 
    mark the booleans as true for all arguments passed in 
    if there is a duplicate field, just ignore it and take the first one?
if no file was passed in, return error 
if the file does not end in a csv file, return an error 


*/