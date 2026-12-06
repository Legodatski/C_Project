#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "quiz.h"

char **questions = NULL;
char **answers = NULL;
int *correct = NULL;
int count = 0;

int quiz_init(void){

    count = 5;

    char *default_questions[] = {
        "What color is the sky?",
        "What is the flight velocity of an unladen swallow",
        "How many teeth does a grown adult have?",
        "When did the second industrial revolution start ?",
        "Who is the current English ruler?"
    };

    char *default_answers[] = {
        "1.blue    2.green    3.purple    4.red",
        "1. 24mph   2. 30mph     3. 20mph     4. American or European swallow?",
        "1. 32   2. 24    3. 40    4. 20",
        "1. 1907     2. 1830      3. 1870      4. 1960",
        "1. Queen Elizabeth II     2. Queen Victoria   3. King Philip III   4. King Henry III"
    };

    int default_correct[] = {1, 4, 1, 3, 4};

    // Allocate memory for the questions, answers, and correct arrays
    questions = malloc(count * sizeof(char *));
    answers = malloc(count * sizeof(char *));
    correct = malloc(count * sizeof(int));

    // Fill the arrays with default values
    for (int i = 0; i < count; i++) {
        questions[i] = default_questions[i];
        answers[i] = default_answers[i];
        correct[i] = default_correct[i];
    }

    return 0;
}

int quiz_add(char *question_input, char *answer, int correct_option){
    if (question_input == NULL || answer == NULL || correct_option < 1 || correct_option > 4) {
        return -1;
    }

    // Add memory for the new question, answer, and correct option
    questions = realloc(questions, (count + 1) * sizeof(char *));
    answers = realloc(answers, (count + 1) * sizeof(char *));
    correct = realloc(correct, (count + 1) * sizeof(int));

    questions[count] = strdup(question_input);
    answers[count] = strdup(answer);
    correct[count] = correct_option;
    
    count++;

    return 0;
}

void quiz_free_memory() {
    for (int i = 0; i < count; i++) {
        free(questions[i]);
        free(answers[i]);
    }
    free(questions);
    free(answers);
    free(correct);
}