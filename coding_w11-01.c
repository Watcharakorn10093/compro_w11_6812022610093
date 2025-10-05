#include <stdio.h>

void inputAndShow(int math_score,int physics_score,int chemistry_score) {
    printf("Scores: Math = %d, Physics = %d, Chemistry = %d",
        math_score ,physics_score, chemistry_score);
}


int main() {
    int math ,physics ,chemistry;

    printf("Enter Math: ");
    scanf("%d", &math);

    printf("Enter Physics: ");
    scanf("%d", &physics);

    printf("Enter Chemistry: ");
    scanf("%d", &chemistry);

    inputAndShow( math, physics, chemistry);

    return 0;
}
