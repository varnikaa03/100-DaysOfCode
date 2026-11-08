#include<stdio.h>
struct Student{
char name[100];
int roll_no;
float marks;
};
int main(){
struct Student s;
scanf(" %99[^\n]",s.name);
scanf("%d",&s.roll_no);
scanf("%f",&s.marks);
printf("Name: %s\n",s.name);
printf("Roll Number: %d\n",s.roll_no);
printf("Marks: %.2f",s.marks);
return 0;
}
