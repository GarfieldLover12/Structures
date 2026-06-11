#include <stdio.h>
//schmickerson Gorlborn was here
struct Student {
    char name[50];//holds name of the student
    int age;//holds the age
    double average;//holds the average
};

int main(void) {
    struct Student AlexIsEvil = {"Alex", 16, 87.5};//this is a struct that holds hard coded information
    printf("student information\nname: %s\n", AlexIsEvil.name);
    printf("age: %i\n", AlexIsEvil.age);
    printf("Average: %.1lf\n", AlexIsEvil.average);

    struct Student StudentRecords[3];
    for (int i = 0; i < 3; i++) {
        printf("enter the name\n:");
        scanf("%s", StudentRecords[i].name);
        printf("enter the age\n:");
        scanf("%d", &StudentRecords[i].age);
        printf("ENTER THE AVERAGE\n:");
        scanf("%lf", &StudentRecords[i].average);
        if (StudentRecords[i].average > 89)printf("\nnerd\n");//This specifies a social category that people with averages above 90 should be in
        if (StudentRecords[i].average < 60)printf("\npick up a book that isn't I spy\n");//you are not smart
    }
    for (int i = 0; i < 3; i++) {
        printf("\n\nName: %s\n", StudentRecords[i].name);
        printf("Age: %i\n", StudentRecords[i].age);
        printf("Average: %.2lf\n", StudentRecords[i].average);
    }
    return 0;
}
