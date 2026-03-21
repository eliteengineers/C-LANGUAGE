#include <stdio.h>

struct Student {
    int age;
    float marks;
    char grade;
};

int main() {
    struct Student s1;

    s1.age = 20;
    s1.marks = 85.5;
    s1.grade = 'A';

    printf("Age: %d\n", s1.age);
    printf("Marks: %f\n", s1.marks);
    printf("Grade: %c\n", s1.grade);

    return 0;
}
