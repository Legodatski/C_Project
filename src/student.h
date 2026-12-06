#ifndef STUDENT_H
#define STUDENT_H

void student_init();
void student_main(char *questions[], char *answers[], int correct[], int count);
int take_quiz(char *questions[], char *answers[], int correct[], int count);
void view_results();
void free_student_memory();

#endif // STUDENT_H