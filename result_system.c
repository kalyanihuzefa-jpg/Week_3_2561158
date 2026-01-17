#include <stdio.h>
#include <string.h>

struct student {
    int roll;
    char name[30];
    int marks[5];
    int total;
    float avg;
};

int main() {
    struct student s[10], temp;
    int i, j, k;
    int max, index;

    // Input student details
    for(i = 0; i < 10; i++) {
        printf("\nEnter details of student %d\n", i+1);

        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        for(j = 0; j < 5; j++) {
            printf("Marks of subject %d: ", j+1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].avg = s[i].total / 5.0;
    }

    // Display result table
    printf("\nRoll\tName\tTotal\tAverage\n");
    for(i = 0; i < 10; i++) {
        printf("%d\t%s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].avg);
    }

    // Sort by average (descending)
    for(i = 0; i < 9; i++) {
        for(j = i+1; j < 10; j++) {
            if(s[i].avg < s[j].avg) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    // Top 3 students
    printf("\nTop 3 Students:\n");
    for(i = 0; i < 3; i++) {
        printf("%d. %s (Average = %.2f)\n",
               i+1, s[i].name, s[i].avg);
    }

    // Highest marks in each subject
    for(j = 0; j < 5; j++) {
        max = s[0].marks[j];
        index = 0;

        for(i = 1; i < 10; i++) {
            if(s[i].marks[j] > max) {
                max = s[i].marks[j];
                index = i;
            }
        }

        printf("\nHighest in Subject %d: %s (%d)",
               j+1, s[index].name, max);
    }

    return 0;
}
