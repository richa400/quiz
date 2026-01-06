#ifndef QUESTIONS_H
#define QUESTIONS_H

#include <stdio.h>
#include "question_struct.h"

extern QuizQuestion questions[100];
extern int qcount;

void load_questions(FILE *file);

#endif