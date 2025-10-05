#include <stdio.h>

float average(int a, int b, int c) {
    int sum = a + b + c;
    float avg = (float)sum / 3.0;

    return avg;
}

int main() {
    int math ,physics ,chemistry;
    float avg_score;

    printf("Enter Math: ");
    scanf("%d", &math);

    printf("Enter Physics: ");
    scanf("%d", &physics);

    printf("Enter Chemistry: ");
    scanf("%d", &chemistry);

    avg_score = average(math, physics, chemistry);

    printf("\nMath = %d\n", math);
    printf("Physics = %d\n", physics);
    printf("Chemistry = %d\n", chemistry);

    // .2f หมายถึงแสดงทศนิยม 2 ตำแหน่ง
    printf("Average = %.2f\n", avg_score);
    

    return 0;
}
