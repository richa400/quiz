#include <stdlib.h>
#include <string.h>
#include "hash_table.h"

HashTable table;

void init_hash_table()
{
    table.tech_easy = NULL;
    table.tech_easy_size = 0;
    table.tech_easy_capacity = 0;

    table.tech_medium = NULL;
    table.tech_medium_size = 0;
    table.tech_medium_capacity = 0;

    table.tech_hard = NULL;
    table.tech_hard_size = 0;
    table.tech_hard_capacity = 0;

    table.phys_easy = NULL;
    table.phys_easy_size = 0;
    table.phys_easy_capacity = 0;

    table.phys_medium = NULL;
    table.phys_medium_size = 0;
    table.phys_medium_capacity = 0;

    table.phys_hard = NULL;
    table.phys_hard_size = 0;
    table.phys_hard_capacity = 0;

    table.math_easy = NULL;
    table.math_easy_size = 0;
    table.math_easy_capacity = 0;

    table.math_medium = NULL;
    table.math_medium_size = 0;
    table.math_medium_capacity = 0;

    table.math_hard = NULL;
    table.math_hard_size = 0;
    table.math_hard_capacity = 0;

    table.chem_easy = NULL;
    table.chem_easy_size = 0;
    table.chem_easy_capacity = 0;

    table.chem_medium = NULL;
    table.chem_medium_size = 0;
    table.chem_medium_capacity = 0;

    table.chem_hard = NULL;
    table.chem_hard_size = 0;
    table.chem_hard_capacity = 0;

    table.bio_easy = NULL;
    table.bio_easy_size = 0;
    table.bio_easy_capacity = 0;

    table.bio_medium = NULL;
    table.bio_medium_size = 0;
    table.bio_medium_capacity = 0;

    table.bio_hard = NULL;
    table.bio_hard_size = 0;
    table.bio_hard_capacity = 0;
}

void free_hash_table()
{   
    free(table.tech_easy);
    free(table.tech_medium);
    free(table.tech_hard);
    free(table.phys_easy);
    free(table.phys_medium);
    free(table.phys_hard);
    free(table.math_easy);
    free(table.math_medium);
    free(table.math_hard);
    free(table.chem_easy);
    free(table.chem_medium);
    free(table.chem_hard);
    free(table.bio_easy);
    free(table.bio_medium);
    free(table.bio_hard);
}

void add_question_to_table(const char *category, const char *difficulty, int question_index)
{
    int **array = NULL;
    int *size = NULL;
    int *capacity = NULL;

    if (strcmp(category, "Tech") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            array = &table.tech_easy;
            size = &table.tech_easy_size;
            capacity = &table.tech_easy_capacity;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            array = &table.tech_medium;
            size = &table.tech_medium_size;
            capacity = &table.tech_medium_capacity;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            array = &table.tech_hard;
            size = &table.tech_hard_size;
            capacity = &table.tech_hard_capacity;
        }
    }
    else if (strcmp(category, "Physics") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            array = &table.phys_easy;
            size = &table.phys_easy_size;
            capacity = &table.phys_easy_capacity;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            array = &table.phys_medium;
            size = &table.phys_medium_size;
            capacity = &table.phys_medium_capacity;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            array = &table.phys_hard;
            size = &table.phys_hard_size;
            capacity = &table.phys_hard_capacity;
        }
    }
    else if (strcmp(category, "Maths") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            array = &table.math_easy;
            size = &table.math_easy_size;
            capacity = &table.math_easy_capacity;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            array = &table.math_medium;
            size = &table.math_medium_size;
            capacity = &table.math_medium_capacity;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            array = &table.math_hard;
            size = &table.math_hard_size;
            capacity = &table.math_hard_capacity;
        }
    }
    else if (strcmp(category, "Chemistry") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            array = &table.chem_easy;
            size = &table.chem_easy_size;
            capacity = &table.chem_easy_capacity;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            array = &table.chem_medium;
            size = &table.chem_medium_size;
            capacity = &table.chem_medium_capacity;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            array = &table.chem_hard;
            size = &table.chem_hard_size;
            capacity = &table.chem_hard_capacity;
        }
    }
    else if (strcmp(category, "Biology") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            array = &table.bio_easy;
            size = &table.bio_easy_size;
            capacity = &table.bio_easy_capacity;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            array = &table.bio_medium;
            size = &table.bio_medium_size;
            capacity = &table.bio_medium_capacity;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            array = &table.bio_hard;
            size = &table.bio_hard_size;
            capacity = &table.bio_hard_capacity;
        }
    }

    if (array && size && capacity)
    {
        if (*size >= *capacity)
        {
            *capacity = (*capacity == 0) ? 2 : (*capacity * 2);
            *array = realloc(*array, (*capacity) * sizeof(int));
        }
        (*array)[(*size)++] = question_index;
    }

}