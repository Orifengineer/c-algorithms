#include <stdio.h> // Standard input/output library

#define STUDENT_COUNT 5
#define NAME_LEN 50
#define PASS_GRADE 50

int main(void) {
    char names[STUDENT_COUNT][NAME_LEN]; // Array of student names
    int grades[STUDENT_COUNT];           // Array of student grades
    int i;
    int max_grade;
    int max_index = 0; // Index of the student with the highest grade
    int sum = 0;
    int passed = 0;
    int failed = 0;

    // Read names and grades for all students
    for (i = 0; i < STUDENT_COUNT; i++) {
        printf("%d. ogrencinin adi: ", i + 1);
        scanf("%49s", names[i]); // Read single word name safely

        printf("%d. ogrencinin notu: ", i + 1);
        scanf("%d", &grades[i]);
    }

    // Initialize max_grade using the first student
    max_grade = grades[0];
    max_index = 0;

    // Calculate sum, highest grade, and pass/fail counts
    for (i = 0; i < STUDENT_COUNT; i++) {
        sum += grades[i];

        if (grades[i] > max_grade) {
            max_grade = grades[i];
            max_index = i;
        }

        if (grades[i] >= PASS_GRADE) {
            passed++;
        } else {
            failed++;
        }
    }

    // Cast sum to double so integer division does not truncate decimals
    double average = (double)sum / STUDENT_COUNT;

    printf("\nEn yuksek not : %d (%s)\n", max_grade, names[max_index]);
    printf("Sinif ortalamasi: %.2f\n", average);
    printf("Gecen: %d kisi, Kalan: %d kisi\n", passed, failed);

    return 0;
}
