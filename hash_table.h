#ifndef HASH_TABLE_H
#define HASH_TABLE_H

typedef struct
{
    int *tech_easy;
    int tech_easy_size;
    int tech_easy_capacity;

    int *tech_medium;
    int tech_medium_size;
    int tech_medium_capacity;

    int *tech_hard;
    int tech_hard_size;
    int tech_hard_capacity;

    int *phys_easy;
    int phys_easy_size;
    int phys_easy_capacity;

    int *phys_medium;
    int phys_medium_size;
    int phys_medium_capacity;

    int *phys_hard;
    int phys_hard_size;
    int phys_hard_capacity;

    int *math_easy;
    int math_easy_size;
    int math_easy_capacity;

    int *math_medium;
    int math_medium_size;
    int math_medium_capacity;

    int *math_hard;
    int math_hard_size;
    int math_hard_capacity;

    int *chem_easy;
    int chem_easy_size;
    int chem_easy_capacity;

    int *chem_medium;
    int chem_medium_size;
    int chem_medium_capacity;

    int *chem_hard;
    int chem_hard_size;
    int chem_hard_capacity;

    int *bio_easy;
    int bio_easy_size;
    int bio_easy_capacity;

    int *bio_medium;
    int bio_medium_size;
    int bio_medium_capacity;

    int *bio_hard;
    int bio_hard_size;
    int bio_hard_capacity;

} HashTable;

extern HashTable table;

void init_hash_table();
void free_hash_table();
void add_question_to_table(const char *category, const char *difficulty, int question_index);

#endif