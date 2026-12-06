#ifndef QUIZ_H
#define QUIZ_H

int quiz_init();
int quiz_add(char *question_input, char *answer, int correct_option);
void quiz_free_memory();

extern char **questions;
extern char **answers;
extern int *correct;
extern int count;

#endif // QUIZ_H