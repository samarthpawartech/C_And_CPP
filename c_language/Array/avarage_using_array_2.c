#include <stdio.h>

int main() {
    float marks[5], sum = 0.0, average, percentage;
    int i;


    printf("Enter marks for 5 subjects:\n");
    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    average = sum / 5;
    percentage = (sum / 500) * 100;

    // Output results
    printf("\nTotal Marks = %.2f\n", sum);
    printf("Average Marks = %.2f\n", average);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}

