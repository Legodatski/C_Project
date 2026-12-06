#include <stdio.h>
#include <windows.h>
#include <locale.h>

#include "verification.h"
#include "student.h"
#include "quiz.h"
#include "teacher.h"

int main()
{
    // For uniform character encoding
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF8");

    student_init();
    quiz_init();

    int mode;

    do {
        // Main menu
        printf("1. Student Mode\n");
        printf("2. Teacher Mode\n");
        printf("0. Exit\n");
        printf("Select Mode: ");

        mode = read_int();

        switch (mode){
            case 1:
                student_main(questions, answers, correct, count);
                break;
            case 2:
                teacher_main();
                break;
            case 0:
                printf("Exiting program\n");
                student_free_memory();
                quiz_free_memory();
                break;
            case -1:
                // Handle not a digit input
                break;
            default:
                // Handle input outside the range of menu options
                printf("Invalid option. Please try again.\n");
                break;
        }

        printf("\n");
    }
    while (mode != 0);
    return 0;
}
