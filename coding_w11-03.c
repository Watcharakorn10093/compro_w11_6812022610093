#include <stdio.h>

void inputScores(float arr[3][3]);

void printTable(float arr[3][3]);

void printAverage(float arr[3][3]);


int main() {
    
    float scores[3][3];

   
    inputScores(scores);

  
    printf("\n");
    printTable(scores);

   
    printf("\n");
    printAverage(scores);

    return 0;
}



void inputScores(float arr[3][3]) {
    
    char *subjects[] = {"Math", "Physics", "Chemistry"};

    
    for (int i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);

        
        for (int j = 0; j < 3; j++) {
            printf("%s: ", subjects[j]);
            
            if (scanf("%f", &arr[i][j]) != 1) {
                
                printf("Invalid input. Please enter a number.\n");
                
            }
        }
    }
}


void printTable(float arr[3][3]) {
    
    printf("Score Table:\n");
    printf("%-8s %-8s %-8s %-8s\n", "Student", "Math", "Physics", "Chemistry");
    printf("--------------------------------\n");

   
    for (int i = 0; i < 3; i++) {
        // แสดงหมายเลขนักเรียน (i + 1)
        printf("%-8d", i + 1);

       
        for (int j = 0; j < 3; j++) {
            printf("%-8.2f", arr[i][j]);
        }
        printf("\n");
    }
}


void printAverage(float arr[3][3]) {
    char *subjects[] = {"Math", "Physics", "Chemistry"};
    float sum_subject;

    printf("Average per subject:\n");

    
    for (int j = 0; j < 3; j++) {
        sum_subject = 0.0;

        
        for (int i = 0; i < 3; i++) {
            sum_subject += arr[i][j]; 
        }

        
        float avg = sum_subject / 3.0;

        
        printf("%-10s %.2f\n", subjects[j], avg);
    }
}