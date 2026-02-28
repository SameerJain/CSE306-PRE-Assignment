#include "csv_functions.c"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

char *input_file = NULL;

char *max_field_value_input = NULL;
char *min_field_value_input = NULL;
char *mean_field_value_input = NULL;
char *records_field_value_input = NULL;
char *records_search_value = NULL;

int get_field_value(char *input)
{
    if (header_flag)
    {
        return header_flag_display(input, input_file);
    }
    return atoi(input);
}

void parse()
{
    if (fields_flag)
    {
        fields_flag_display(input_file);
    }

    if (records_flag)
    {
        printf("%d\n", records_flag_display(input_file));
    }

    if (max_field_flag)
    {
        printf("%g\n", max_field_display(get_field_value(max_field_value_input), input_file)); // %g will get rid of any trailing zeros for better output
    }

    if (min_field_flag)
    {
        printf("%g\n", min_field_display(get_field_value(min_field_value_input))),
    }
    if (mean_field_flag)
    {
        printf("")
    }
    if (records_field_value_flag)
    {
        record_fields_value(input_file, get_field(records_field_))
    }
}

int main(int argc, char *argv[])
{

    for (int i = 1; i < argc; i++)
    {
        if (strcmp(argv[i], fields_flag_input) == 0)
        {
            fields_flag = true;
        }
        else if (strcmp(argv[i], records_flag_input) == 0)
        {
            records_flag = true;
        }
        else if (strcmp(argv[i], header_flag_input) == 0)
        {
            header_flag = true;
        }
        else if (strcmp(argv[i], max_field_flag_input) == 0)
        {
            max_field_flag = true;
            max_field_value_input = argv[i + 1];
            i++;
        }
        else if (strcmp(argv[i], min_field_flag_input) == 0)
        {
            min_field_flag = true;
            min_field_value_input = argv[i + 1];
            i++;
        }
        else if (strcmp(argv[i], mean_field_flag_input) == 0)
        {
            mean_field_flag = true;
            mean_field_value_input = argv[i + 1];
            i++;
        }
        else if (strcmp(argv[i], records_field_value_flag_input) == 0)
        {
            records_field_value_flag = true;
            records_field_value_input = argv[i + 1];
            records_search_value = argv[i + 2];
            i += 2;
        }
        else
        {
            input_file = argv[i];
        }
    }

    if (input_file == NULL)
    {
        printf("No File\n");
        return EXIT_FAILURE;
    }

    // function calls to parsing

    if (fields_flag)
    {
        fields_flag_display(input_file);
    }

    if (records_flag)
    {
        printf("%d\n", records_flag_display(input_file));
    }

    if (max_field_flag)
    {
        int field;
        if (header_flag)
        {
            field = header_flag_display(max_field_value_input, input_file);
        }
        else
        {
            field = atoi(max_field_flag_input);
        }
        printf("")
    }

    return EXIT_SUCCESS;
}
