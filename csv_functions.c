#include <stdio.h>
#include <limits.h>
#include <stdlib.h>
#include <ctype.h>
#include <float.h>
#include <string.h>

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




double max_field_display(int field, char *fileName){
    FILE *file = fopen(fileName, "r");
    char line[1024]; 
    double max = -DBL_MAX;

    if (file == NULL) {
        printf("issue opening file\n");
        return EXIT_FAILURE;
    }
    fgets(line, sizeof(line), file); 
    while (fgets(line, sizeof(line), file)) {
        char *input = strtok(line, ","); 
        // isolate correct field
        int currentField = 0;
        while (input){
            // check if field is number and if not return exit failure
            if (currentField == field){
                
                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr ==input){
                    printf("field is not a number\n");
                    fclose(file);
                    return EXIT_FAILURE;
                }

                if (val> max){
                    max = val;
                }
                break;
            }
            currentField++; 
            input = strtok(NULL,",");
        }
        }
    printf("%g\n", max);
    fclose(file);
    return max;

} // -max field 

double min_field_display(int field, char *fileName){
    FILE *file = fopen(fileName, "r");
    char line[1024]; 
    double min = DBL_MAX;
    if (file == NULL) {
        printf("issue opening file\n");
        return EXIT_FAILURE;
    }
    fgets(line, sizeof(line), file); // this is to skip the header placeholder
    while (fgets(line, sizeof(line), file)) {
        char *input = strtok(line, ","); 
        // isolate correct field
        int currentField = 0;
        while (input){
            if (currentField == field){
                
                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr ==input){
                    printf("field is not a number\n");
                    fclose(file);
                    return EXIT_FAILURE;
                }
                if (val< min){
                    min = val;
                }
                break;
            }
            currentField++; 
            input = strtok(NULL,",");
        }
        }
    printf("%g\n", min);
    fclose(file);
    return min;


} // -min field 

double mean_field_display(int field, char *fileName){
        
    FILE *file = fopen(fileName, "r");
    char line[1024]; 
    double total=0;
    int count=0;
    if (file == NULL) {
        printf("issue opening file\n");
        return EXIT_FAILURE;
    }
    fgets(line, sizeof(line), file); 
    while (fgets(line, sizeof(line), file)) {
        char *input = strtok(line, ","); 
        int currentField = 0;
        while (input){
            if (currentField== field){
                
                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr ==input){
                    printf("field is not a number\n");
                    fclose(file);
                    return EXIT_FAILURE;
                }
                total +=val;
                count++;
                break;
            }
            currentField++;
            input = strtok(NULL,",");

            }
        }
    fclose(file);
    printf("%g\n", total/count);
    return (double)total/count;

} // -mean field

void record_fields_value(){

} // -records field value


int main(int argc, char const *argv[])
{
    max_field_display(0, "testingdata/05020004-eng.csv");
    min_field_display(0, "testingdata/05020004-eng.csv");
    return 0;
}
