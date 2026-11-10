#include<stdio.h>
struct Student{
char name[100];
int roll_no;
float marks;
};
int main(){
struct Student s[100];
int n,i,max=0;
scanf("%d",&n);
if(n<1 || n>100)
return 0;
for(i=0;i<n;i++){
scanf("%99s%d%f",s[i].name,&s[i].roll_no,&s[i].marks);
}
for(i=1;i<n;i++){
if(s[i].marks>s[max].marks)
max=i;
}
printf("%s %d %.2f",s[max].name,s[max].roll_no,s[max].marks);
return 0;
}
