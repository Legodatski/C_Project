#include "student.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "verification.h"

int *score = NULL;
int sc_count;

void student_init(){
    // Initialize the score array and score count
    score = malloc(sizeof(int));
    sc_count = 1;
}

void student_main(char *questions[], char *answers[], int correct[], int count){
    int mode;
    printf("You are now in Student Mode.\n");

    do{
        // Student menu
        printf("Student Mode:\n");
        printf("1. Take Quiz\n");
        printf("2. View Results\n");
        printf("0. Back to Main Menu\n");
        printf("Select Option: ");

        mode = read_int();

        switch (mode){
            case 1:
                take_quiz(questions, answers, correct, count);
                break;
            case 2:
                view_results();
                break;
            case 0:
                printf("Returning to Main Menu...\n\n");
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
    }while(mode != 0);
}

int take_quiz(char *questions[], char *answers[], int correct[], int count){
    
    printf("Taking Quiz...\n"); 
    // Seed the random number generator
    srand(time(NULL));
    int answer=0;
    int current_score=0;

    // Questions in a random order
    int order[count];

    for(int j = 0; j < count; j++){
        order[j]=j;
    }

    for(int j=count - 1; j > 0; j--){

        int r=rand()%(j+1);
        int temp=order[j];
        order[j]=order[r];
        order[r]=temp;
    }

    //Display questions and answers
    for(int q = 0; q < 5; q++){

        int i=order[q];

        while(1){
            printf("%s\n", questions[i]);
            printf("%s\n", answers[i]);
            printf("Select the correct answer\n");
            answer=read_int();
            if(answer >= 1 && answer <= 4){
                break;
            }
            printf("Invalid input. Please enter a number between 1 and 4.\n");
        }

        if (answer == correct[i]){
            printf("Correct answer\n");
            current_score++;
        } 
        else {
            printf("Incorrect answer\n");
        }
    }
    printf("Your score is: %d\n", current_score);
    
    score = realloc(score, (sc_count + 1) * sizeof(int));
    score[sc_count - 1] = current_score;
    sc_count++;

    return current_score;
}

void view_results(){    
    printf("Results:\n");

    if (sc_count == 1 || score == NULL) {
        printf("No results yet.\n");
        return;
    }

    int sc_sum = 0;
    for(int i = 0; i < sc_count - 1; i++){
        printf("Quiz %d: %d\n", i + 1, score[i]);
        sc_sum += score[i];
    }
    printf("Average Score: %.2f\n", (float)sc_sum / (sc_count - 1));

}

void free_student_memory() {
    if (score != NULL) {
        free(score);
    }
}