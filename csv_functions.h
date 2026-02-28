
// Add guard to avoid compiler error
#ifndef CSV_FUNCTIONS_H
#define CSV_FUNCTIONS_H

void fields_flag_display(char *fileName); // -f 

int records_flag_display(char *fileName); //-r

int header_flag_display(char *fieldName,char *fileName); // -h 

double max_field_display(int field, char *fileName); // -max 

double min_field_display(int field, char *fileName); // -min 

double mean_field_display(int field, char *fileName); // -mean

void record_fields_value(char *fileName, int field, char *value); // -records

#endif