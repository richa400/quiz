#!/bin/bash
gcc -o main main.c questions.c hash_table.c quiz.c && ./main
rm main