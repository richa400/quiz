#ifndef QUESTION_STRUCT_H
#define QUESTION_STRUCT_H

typedef struct
{
    char question[256];
    char options[4][100];
    char correct_option;
    char category[50];
    char difficulty[20];
} QuizQuestion;

#endif