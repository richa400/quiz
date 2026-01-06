#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include "questions.h"
#include "hash_table.h"
#include "quiz.h"

int main()
{
    char category[50];

    srand(time(NULL));

    FILE *file = fopen("questions.txt", "r");
    if (!file)
        perror("Failed to open questions.txt");
    init_hash_table();
    load_questions(file);
    fclose(file);

    system("clear");

    start_screen();
    end_screen();

    free_hash_table();
    return 0;
}
