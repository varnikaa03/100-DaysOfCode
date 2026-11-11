#include<stdio.h>
struct Student{
char name[100];
int roll_no;
float marks;
};
void display(struct Student s){
printf("Name: %s\n",s.name);
printf("Roll Number: %d\n",s.roll_no);
printf("Marks: %.2f",s.marks);
}
int main(){
struct Student s;
scanf("%99s%d%f",s.name,&s.roll_no,&s.marks);
display(s);
return 0;
}
