#include <stdio.h>
#include <limits.h>
#include <stdlib.h>
#include <ctype.h>
#include <float.h>
#include <stdbool.h>
#include <string.h>


// literally just gonna skip every field that has a """, that field counts as non-numeric so it wont be used for any arithmatic 

char *processline(char **str) {
    char *start;
    // if its a starting quote
    // go until end quote and skip commas until the next fields so that we can avoid getting incorrect field values 
    if (**str == '"') {
        (*str)++;   
        //printf(*str);   
        //printf(**str);     
        start = *str;       
        while (**str != '"' && **str != '\0') {
            (*str)++;
            //
        }
        
        //skip until end quote
        if (**str == '"') {
            **str = '\0';
            (*str)++;     
        }
        if (**str == ',') {
            (*str)++;
        }

        return start;
    }
    // if its not a comma just do normal
    // go through until next comma or end of line

    start = *str;
    //printf(*str);
    while (**str != ',' && **str != '\0') {
        //by char
        (*str)++;
    }

    if (**str == ',') {
        
        **str = '\0';
        (*str)++;          
    }

    return start;
}

// File only contains functions and read and process the csv data.
void fields_flag_display(char *fileName)
{
    FILE *file = fopen(fileName, "r");
    int count = 1;
    int ch = 0;

    if (file == NULL)
    {
        printf("issue opening file\n");
        return; // this is a void function
    }

    // Read only the first line, stop using \n
    while ((ch = fgetc(file)) != '\n' && ch != EOF)
    {
        if (ch == ',')
        {
            count = count + 1;
        }
    }

    printf("%d\n", count);
    fclose(file);
} // -f

// ! should be fgets? and what about last line?
int records_flag_display(char *fileName)
{ // -r //count # of lines in file
    FILE *file = fopen(fileName, "r");
    int lines = 0;
    int read = 0;

    read = getchar(); // make sure not empty
    while (read != EOF)
    {
        if (read == '\n')
        {
            lines = lines + 1;
        }
        read = getchar();
    }
    fclose(file);
    return lines;
}

int header_flag_display(char *fieldName, char *fileName)
{
    // takes the field name and returns an index to be used

    // reusing min/max/mean funct structure and file handling behavior

    FILE *file = fopen(fileName, "r");
    char line[1024];
    int retIndex = 0;

    if (file == NULL)
    {
        printf("issue opening file\n");
        return EXIT_FAILURE;
    }
    while (fgets(line, sizeof(line), file))
    {
        for(int i = 0;line[i] != '\0';i++){ // our sample file is crlf not lf whish means there is a \r at the end. not sure if we have time to account for both as i just realized this but this is what this loop is doing and why we need it since \0 will just remove it for us 
            if(line[i] == '\r'){
                line[i] = '\0'; 
                break;
            }
        }
        char *input = strtok(line, ",");
        int count = 0;
        while (input)
        {
            if (strcmp(input, fieldName) == 0)
            {
                // check if name matches via string instead of int

                // now set the index
                retIndex = count;
                break;
            }
            count++;
            input = strtok(NULL, ",");
        }
        break; // for this you only need line 1
    }
    fclose(file);
    return retIndex;
} // -h

double max_field_display(int field, char *fileName)
{
    FILE *file = fopen(fileName, "r");
    char line[1024];
    double max = -DBL_MAX;

    if (file == NULL)
    {
        printf("issue opening file\n");
        return EXIT_FAILURE;
    }
    while (fgets(line, sizeof(line), file))
    {
        for (int i = 0; line[i] != '\0'; i++) {
            if (line[i] == '\r') {
                line[i] = '\0';
                break;
            }   
        }
        char *cur = line;
        char *input = processline(&cur);
        // isolate correct field
        int currentField = 0;
        while (input)
        {
            // check if field is number and if not return exit failure
            if (currentField == field)
            {

                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr != input){
                    if (val > max){
                    max = val;
                    }
                }
                break;
            }
            currentField++;
        input = processline(&cur);
        }
    }
    fclose(file);
    if (max == -DBL_MAX){
        printf("Field contained no numbers.\n");
        exit(EXIT_FAILURE);
    }

    return max;

} // -max field

double min_field_display(int field, char *fileName)
{
    FILE *file = fopen(fileName, "r");
    char line[1024];
    double min = DBL_MAX;
    if (file == NULL)
    {
        printf("issue opening file\n");
        return EXIT_FAILURE;
    }
    while (fgets(line, sizeof(line), file))
    {
      for (int i = 0; line[i] != '\0'; i++) {
        if (line[i] == '\r') {
          line[i] = '\0';
          break;
        }
      }
        char *cur = line;
        char *input = processline(&cur);
        // isolate correct field
        int currentField = 0;
        while (input)
        {
            if (currentField == field)
            {
                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr != input){
                    if (val < min){
                        min = val;
                    }
                }
                break;
            }
            currentField++;
            input = processline(&cur);
        }
    }

    fclose(file);

    if (min == DBL_MAX) {
      printf("field contained no numbers\n");
      return EXIT_FAILURE;
    }


    return min;

} // -min field

double mean_field_display(int field, char *fileName)
{

    FILE *file = fopen(fileName, "r");
    char line[1024];
    double total = 0;
    int count = 0;
    if (file == NULL)
    {
        printf("issue opening file\n");
        return EXIT_FAILURE;
    }
    while (fgets(line, sizeof(line), file))
    {
      for (int i = 0; line[i] != '\0'; i++) {
        if (line[i] == '\r') {
          line[i] = '\0';
          break;
        }
      }
        char *cur = line;
        char *input = processline(&cur);
        int currentField = 0;
        while (input)
        {
            if (currentField == field)
            {
                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr != input)
                {
                total += val;
                count++;
                }

                break;
            }
            currentField++;
            input = processline(&cur);
        }
    }
    fclose(file);

    if (count == 0){
        printf("Field contained no numbers.\n");
        exit(EXIT_FAILURE);
    }
    return (double)total / count;

} // -mean field

void record_fields_value(char *fileName, int field, char *value)
{
    FILE *file = fopen(fileName, "r");
    char line[1024];

    if (file == NULL)
    {
        printf("issue opening file\n");
        return; // void function
    }

    while (fgets(line, sizeof(line), file))
    {
        for (int i = 0; line[i] != '\0'; i++) {
        if (line[i] == '\r') {
            line[i] = '\0';
            break;
        }
    }
        char *input = strtok(line, ","); // double quotes since we MUST pass a string not a char
        int curr = 0;
        while (input != NULL)
        {
            if (curr == field)
            {
                if (strcmp(input, value) == 0)
                {
                    printf("%s", line);
                }
                break; // so we dont already add fields unneccessarily
            }
            curr++;
            input = strtok(NULL, ",");
        }
    }
    fclose(file);
} // -records field value
