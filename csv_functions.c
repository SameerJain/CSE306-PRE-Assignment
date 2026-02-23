#include <stdio.h>

char comma = ',';

void fields_flag_display(char *top_line){
int count = 1;

for(int i = 0; top_line[i] !='\n';i++){
    if (top_line[i] == comma){
        count++;
    } 
}
printf("%d\n",count);
} // -f 

void records_flag_display(){

} //-r

void header_flag_display(){

} // -h 

void max_field_display(){

} // -max field 

void min_field_display(){

} // -min field 

void mean_field_display(){

} // -mean fie
void record_fields_value(){

} // -records field value

