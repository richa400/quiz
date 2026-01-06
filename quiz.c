#include "quiz.h"
#include "questions.h"
#include "hash_table.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include <stdio.h>
#include <stdlib.h>

#define RESET "\033[0m"
#define BOLD "\033[1m"
#define CYAN "\033[36m"
#define YELLOW "\033[33m"
#define GREEN "\033[32m"
#define WHITE "\033[37m"

int correct_answers = 0;
int total_questions = 0;

void print_line()
{
    printf(CYAN "+--------------------------------------------------+\n" RESET);
}

void print_screen(char *category, char *difficulty, QuizQuestion *q)
{
    system("clear");

    print_line();
    printf(CYAN "| " BOLD "CATEGORY:" RESET " %-15s  " BOLD CYAN "DIFFICULTY:" RESET " %-10s" CYAN "|\n",
           category, difficulty);
    print_line();

    printf(CYAN "| " YELLOW BOLD "QUESTION" RESET CYAN ":\n");
    printf(CYAN "| " RESET "%-48s" CYAN "|\n", q->question);
    print_line();

    printf(CYAN "| " GREEN "A) " RESET "%-43s" CYAN "|\n", q->options[0]);
    printf(CYAN "| " GREEN "B) " RESET "%-43s" CYAN "|\n", q->options[1]);
    printf(CYAN "| " GREEN "C) " RESET "%-43s" CYAN "|\n", q->options[2]);
    printf(CYAN "| " GREEN "D) " RESET "%-43s" CYAN "|\n", q->options[3]);

    print_line();

    printf(WHITE BOLD "\n👉 Enter your answer (A/B/C/D): " RESET);
}

void get_question_array(char *category, char *difficulty, int **array, int *size)
{
    if (strcmp(category, "Tech") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            *array = table.tech_easy;
            *size = table.tech_easy_size;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            *array = table.tech_medium;
            *size = table.tech_medium_size;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            *array = table.tech_hard;
            *size = table.tech_hard_size;
        }
    }
    else if (strcmp(category, "Physics") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            *array = table.phys_easy;
            *size = table.phys_easy_size;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            *array = table.phys_medium;
            *size = table.phys_medium_size;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            *array = table.phys_hard;
            *size = table.phys_hard_size;
        }
    }
    else if (strcmp(category, "Maths") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            *array = table.math_easy;
            *size = table.math_easy_size;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            *array = table.math_medium;
            *size = table.math_medium_size;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            *array = table.math_hard;
            *size = table.math_hard_size;
        }
    }
    else if (strcmp(category, "Chemistry") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            *array = table.chem_easy;
            *size = table.chem_easy_size;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            *array = table.chem_medium;
            *size = table.chem_medium_size;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            *array = table.chem_hard;
            *size = table.chem_hard_size;
        }
    }
    else if (strcmp(category, "Biology") == 0)
    {
        if (strcmp(difficulty, "Easy") == 0)
        {
            *array = table.bio_easy;
            *size = table.bio_easy_size;
        }
        else if (strcmp(difficulty, "Medium") == 0)
        {
            *array = table.bio_medium;
            *size = table.bio_medium_size;
        }
        else if (strcmp(difficulty, "Hard") == 0)
        {
            *array = table.bio_hard;
            *size = table.bio_hard_size;
        }
    }
}

void random_shuffle(int *array, int n)
{
    if (n > 1)
    {
        for (int i = n - 1; i > 0; i--)
        {
            int j = rand() % (i + 1);
            int temp = array[i];
            array[i] = array[j];
            array[j] = temp;
        }
    }
}

void remove_question_from_array(int *array, int *size, int index)
{
    for (int i = index; i < (*size) - 1; i++)
    {
        array[i] = array[i + 1];
    }
    (*size)--;
}

void get_question_index(int *question_array, int question_array_size, int *question_index)
{
    if (question_array_size > 0)
    {
        *question_index = question_array[0];
    }
    else
    {
        *question_index = -1;
    }
}

void quiz(char *category)
{
    int question_index;
    char *difficulty_levels[] = {"Easy", "Medium", "Hard"};
    char *current_difficulty = difficulty_levels[0];
    char user_answer;
    int *question_array = NULL;
    int question_array_size = 0;

    get_question_array(category, current_difficulty, &question_array, &question_array_size);

    while (1)
    {
        system("clear");

        random_shuffle(question_array, question_array_size);

        get_question_index(question_array, question_array_size, &question_index);

        total_questions++;
        QuizQuestion *q = &questions[question_index];

        print_screen(category, current_difficulty, q);

        scanf(" %c", &user_answer);

        if (user_answer == q->correct_option)
        {
            printf("Correct!\n");
            correct_answers++;
        }
        else
        {
            printf("Wrong! Correct answer was %c\n", q->correct_option);
        }
        if (total_questions % 5 == 0 || question_array_size == 0)
        {
            if (strcmp(current_difficulty, "Easy") == 0)
                current_difficulty = "Medium";
            else if (strcmp(current_difficulty, "Medium") == 0)
                current_difficulty = "Hard";
            else if (strcmp(current_difficulty, "Hard") == 0)
            {
                break;
            }

            get_question_array(category, current_difficulty, &question_array, &question_array_size);
        }

        remove_question_from_array(question_array, &question_array_size, 0);

    }
}

void start_screen()
{
    system("clear");
    print_line();
    printf(CYAN "| " BOLD "WELCOME TO THE QUIZ APPLICATION!" RESET CYAN "               |\n");
    print_line();
    printf("\n");
    printf(YELLOW "Select a category to start the quiz:\n" RESET);
    printf(CYAN "1. Tech\n" RESET);
    printf(CYAN "2. Physics\n" RESET);
    printf(CYAN "3. Maths\n" RESET);
    printf(CYAN "4. Chemistry\n" RESET);
    printf(CYAN "5. Biology\n" RESET);
    printf("\n");

    printf(WHITE BOLD "Enter your choice (1-5): " RESET);
    switch (getchar())
    {
    case '1':
        quiz("Tech");
        break;
    case '2':
        quiz("Physics");
        break;
    case '3':
        quiz("Maths");
        break;
    case '4':
        quiz("Chemistry");
        break;
    case '5':
        quiz("Biology");
        break;
    default:
        printf("Invalid choice. Exiting.\n");
        break;
    }
}

void end_screen()
{
    system("clear");
    print_line();
    printf(CYAN "| " BOLD "THANK YOU FOR PLAYING THE QUIZ!" RESET CYAN "               |\n");
    print_line();
    printf("\n");
    printf("You answered %d out of %d questions correctly.\n", correct_answers, total_questions);
    printf("\n");
}