#include <stdio.h>

int main() {
    FILE *fptr;
    char question[200];
    char ans1, ans2, ans3;
    int score = 0;

    
    fptr = fopen("quiz.txt", "w");

    fprintf(fptr, "Q1. Who is the Prime Minister of India?\n");
    fprintf(fptr, "a) Narendra Modi\nb) Rahul Gandhi\nc) Amit Shah\n");

    fprintf(fptr, "Q2. What is the National Animal of India?\n");
    fprintf(fptr, "a) Elephant\nb) Tiger\nc) Lion\n");

    fprintf(fptr, "Q3. What is the Capital of India?\n");
    fprintf(fptr, "a) Mumbai\nb) Delhi\nc) Kolkata\n");

    fclose(fptr);

   
    fptr = fopen("quiz.txt", "r");

    printf("\n===== SIMPLE GK MCQ QUIZ =====\n");

    // Q1
    fgets(question, 200, fptr);
    printf("\n%s", question);
    for (int i = 0; i < 3; i++) {
        fgets(question, 200, fptr);
        printf("%s", question);
    }
    printf("Your answer: ");
    scanf(" %c", &ans1);
    if (ans1 == 'a' || ans1 == 'A') score++;

    // Q2
    fgets(question, 200, fptr);
    printf("\n%s", question);
    for (int i = 0; i < 3; i++) {
        fgets(question, 200, fptr);
        printf("%s", question);
    }
    printf("Your answer: ");
    scanf(" %c", &ans2);
    if (ans2 == 'b' || ans2 == 'B') score++;

    // Q3
    fgets(question, 200, fptr);
    printf("\n%s", question);
    for (int i = 0; i < 3; i++) {
        fgets(question, 200, fptr);
        printf("%s", question);
    }
    printf("Your answer: ");
    scanf(" %c", &ans3);
    if (ans3 == 'b' || ans3 == 'B') score++;

    fclose(fptr);

    
    fptr = fopen("quiz.txt", "a");
    fprintf(fptr, "\n--- USER ANSWERS ---\n");
    fprintf(fptr, "Q1 Answer: %c\n", ans1);
    fprintf(fptr, "Q2 Answer: %c\n", ans2);
    fprintf(fptr, "Q3 Answer: %c\n", ans3);
    fprintf(fptr, "Final Score: %d/3\n", score);
    fclose(fptr);

    printf("\n===== QUIZ COMPLETED =====\nYour Score: %d / 3\n", score);

    return 0;
}
