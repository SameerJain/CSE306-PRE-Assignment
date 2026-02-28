#include <stdio.h>
#include <limits.h>
#include <stdlib.h>
#include <ctype.h>
#include <float.h>
#include <stdbool.h>
#include <string.h>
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
        char *input = strtok(line, ",");
        // isolate correct field
        int currentField = 0;
        while (input)
        {
            // check if field is number and if not return exit failure
            if (currentField == field)
            {

                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr == input)
                {
                    printf("field is not a number\n");
                    fclose(file);
                    return EXIT_FAILURE;
                }

                if (val > max)
                {
                    max = val;
                }
                break;
            }
            currentField++;
            input = strtok(NULL, ",");
        }
    }
    fclose(file);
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
        char *input = strtok(line, ",");
        // isolate correct field
        int currentField = 0;
        while (input)
        {
            if (currentField == field)
            {

                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr == input)
                {
                    printf("field is not a number\n");
                    fclose(file);
                    return EXIT_FAILURE;
                }
                if (val < min)
                {
                    min = val;
                }
                break;
            }
            currentField++;
            input = strtok(NULL, ",");
        }
    }
    fclose(file);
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
        char *input = strtok(line, ",");
        int currentField = 0;
        while (input)
        {
            if (currentField == field)
            {

                char *ptr;
                double val = strtod(input, &ptr);
                if (ptr == input)
                {
                    printf("field is not a number\n");
                    fclose(file);
                    return EXIT_FAILURE;
                }
                total += val;
                count++;
                break;
            }
            currentField++;
            input = strtok(NULL, ",");
        }
    }
    fclose(file);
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
