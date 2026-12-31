\\student_record.c:gets record of three students and then prints them\\
#include<stdio.h>
struct student{
    int roll;
    char name[50];
    float marks;
};

int main(){
    struct student s[3];
    int i;
    for(i=0;i<3;i++){
        printf("enter student roll number:\n");
        scanf("%d",&s[i].roll);
        printf("enter student name:\n");
        scanf(" %49[^\n]",s[i].name);
        printf("enter student mark:");
        scanf("%f",&s[i].marks);
    }
    printf("student details are:\n");
    for(i=0;i<3;i++){
        printf("roll number is:%d\n",s[i].roll);
        printf("student name is:%s\n",s[i].name);
        printf("student marks are:%.2f\n\n",s[i].marks);
    }
    return 0;
}
