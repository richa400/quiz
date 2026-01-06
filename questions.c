#include "questions.h"
#include <stdlib.h>
#include <string.h>
#include "hash_table.h"

QuizQuestion questions[100];
int qcount = 0;

void parse_line(char *line, char *dest, size_t dest_size)
{

    line[strcspn(line, "\r\n")] = '\0';

    char *colon = strchr(line, ':');
    if (colon)
    {
        colon++;
        while (*colon == ' ')
            colon++;
        strncpy(dest, colon, dest_size - 1);
        dest[dest_size - 1] = '\0';
    }
    else
    {
        dest[0] = '\0';
    }
}

void load_questions(FILE *file)
{
    char line[512];
    char temp[20];

    while (fgets(line, sizeof(line), file) && qcount < 100)
    {
        parse_line(line, questions[qcount].category, sizeof(questions[qcount].category));
        fgets(line, sizeof(line), file);
        parse_line(line, questions[qcount].difficulty, sizeof(questions[qcount].difficulty));
        fgets(line, sizeof(line), file);
        parse_line(line, questions[qcount].question, sizeof(questions[qcount].question));

        for (int i = 0; i < 4; i++)
        {
            fgets(line, sizeof(line), file);
            parse_line(line, questions[qcount].options[i], sizeof(questions[qcount].options[i]));
        }

        fgets(line, sizeof(line), file);

        parse_line(line, temp, sizeof(temp));
        questions[qcount].correct_option = temp[0];

        fgets(line, sizeof(line), file);

        add_question_to_table(questions[qcount].category, questions[qcount].difficulty, qcount);
        
        qcount++;
    }
}
