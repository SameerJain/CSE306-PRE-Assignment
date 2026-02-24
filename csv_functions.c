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

int max_field_display(int field, char *fileName){
    FILE *file = fopen(fileName, "r");
    char line[1024]; 
    int max=0;
    if (file == NULL) {
        printf("issue opening file\n");
        return -1;
    }
    while (fgets(line, sizeof(line), file)) {
        char *input = strtok(line, ","); 
        // isolate correct field
        int currentField = 0;
        while (input){
            if (currentField == field){
                int val = atoi(input);
                if (val> max){
                    max = val;
                }
                break;
            }
            currentField++; 
            input = strtok(NULL,",");
        }
        }
    fclose(file);
    return max;

} // -max field 

void min_field_display(char *fileName){


} // -min field 

int mean_field_display(int field, char *fileName){
        
    FILE *file = fopen(fileName, "r");
    char line[1024]; 
    int total=0;
    int count=0;
    if (file == NULL) {
        printf("issue opening file\n");
        return -1;
    }
    while (fgets(line, sizeof(line), file)) {
        char *input = strtok(line, ","); 
        int currentField = 0;
        while (input){
            if (currentField== field){
                int val = atoi(input);
                total +=val;
                count++;
                break;
            }
            currentField++;
            input = strtok(NULL,",");

            }
        }
    fclose(file);
    return total/count;

} // -mean field

void record_fields_value(){

} // -records field value