#include <stdio.h>

struct Student {
    int id;
    char name[20];
    char grade;
};

int main() {
    // s1 plus 2 more instances with new data
    struct Student s1 = {101, "Ethex", 'A'};
    struct Student s2 = {102, "Ram", 'B'};
    struct Student s3 = {103, "Sita", 'A'};

    printf("--- Student s1 ---\n");
    printf("ID: %d\nName: %s\nGrade: %c\n\n", s1.id, s1.name, s1.grade);

    printf("--- Student s2 ---\n");
    printf("ID: %d\nName: %s\nGrade: %c\n\n", s2.id, s2.name, s2.grade);

    printf("--- Student s3 ---\n");
    printf("ID: %d\nName: %s\nGrade: %c\n\n", s3.id, s3.name, s3.grade);

    printf("Total Struct Size: %lu bytes\n", sizeof(s1));

    return 0;
}
