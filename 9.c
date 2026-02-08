
#include <stdio.h>

void calculateGrade(float attendance, float assignment, float classTest, float midterm, float termFinal)
{

    const float maxAttendance = 5.0, maxAssignment = 10.0, maxClassTest = 15.0, maxMidterm = 50.0, maxTermFinal = 100.0;


    float totalMarks = (attendance / maxAttendance * 5.0) + (assignment / maxAssignment * 10.0) +
                       (classTest / maxClassTest * 15.0) + (midterm / maxMidterm * 50.0) + (termFinal / maxTermFinal * 100.0);


    if (totalMarks >= 90.0) {
        printf("Grade: A\n");
    } else if (totalMarks >= 80.0) {
        printf("Grade: B\n");
    } else if (totalMarks >= 70.0) {
        printf("Grade: C\n");
    } else if (totalMarks >= 60.0) {
        printf("Grade: D\n");
    } else {
        printf("Grade: F\n");
    }
}

int main() {

    int numStudents;

    printf("Enter the number of students: ");
    scanf("%d", &numStudents);


    for (int i = 1; i <= numStudents; ++i) {

        float attendance, assignment, classTest, midterm, termFinal;


        printf("\nStudent %d:\n", i);
        printf("Enter marks for attendance (out of 5): ");
        scanf("%f", &attendance);

        printf("Enter marks for assignment (out of 10): ");
        scanf("%f", &assignment);

        printf("Enter marks for class test (out of 15): ");
        scanf("%f", &classTest);

        printf("Enter marks for midterm (out of 50): ");
        scanf("%f", &midterm);

        printf("Enter marks for term final (out of 100): ");
        scanf("%f", &termFinal);


        calculateGrade(attendance, assignment, classTest, midterm, termFinal);
    }

    return 0;
}
