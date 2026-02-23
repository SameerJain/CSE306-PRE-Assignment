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

void max_field_display(char *fileName){
    FILE *file = fopen(fileName, "r");
    char line[1024]; 
    int max=0;
    if (file == NULL) {
        printf("issue opening file\n");
        return;
    }

    while (fgets(line, sizeof(line), file)) {
        char *input = strtok(line, ","); 
        while (input){
            int val = atoi(input);
            if (val> max){
                max = val;
            }
            input = strtok(NULL,",");
        }
        }

    return max;

} // -max field 

void min_field_display(){

} // -min field 

void mean_field_display(){

} // -mean field

void record_fields_value(){

} // -records field value