#include "student.h"
#include <stdio.h>

#include "verification.h"
#include "quiz.h"

void viewQuestions(){   
   for (int i = 0; i < count; i++){
      printf("\nQuestion %d: %s\n", i + 1, questions[i]);
      printf("%s\n", answers[i]);
      printf("Correct answer: %d\n", correct[i]);
   }
}

void add_question(){
   char question_input[256];
   char answer[256];
   int correct_option;

   printf("Write a new question:\n");
   scanf("%[^\n]%*c", question_input);
   printf("Write the answers as string:\n");
   scanf("%[^\n]%*c", answer);
   printf("Select the correct option (1-4):\n");
   correct_option = read_int();

   if (correct_option < 1 || correct_option > 4) {
      printf("Invalid correct option. It must be between 1 and 4.\n");
      return;
   }
   
   printf("Question: %s", question_input);
   printf("Answer: %s", answer);
   
   quiz_add(question_input, answer, correct_option);
}

int teacher_main(){
   // Teacher menu
   int selection;
   while(1) {
      printf("Teacher Mode.\n");
      printf("1. Add a question\n");
      printf("2. View all questions\n");
      printf("0. Exit teacher mode:\n");
      printf("Select an option: ");
      
      selection = read_int();

      switch (selection) {
         case 1:
            add_question();
            break;
         case 2:
            viewQuestions();
            break;
         case 0:
            printf("Returning to Main Menu...\n");
            return 0;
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
}