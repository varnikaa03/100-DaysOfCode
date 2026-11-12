#include<stdio.h>
struct Student{
char name[100];
int roll_no;
float marks;
};
struct Student topper(struct Student s[],int n){
int i,max=0;
for(i=1;i<n;i++){
if(s[i].marks>s[max].marks)
max=i;
}
return s[max];
}
int main(){
struct Student s[100],t;
int n,i;
scanf("%d",&n);
if(n<1 || n>100)
return 0;
for(i=0;i<n;i++){
scanf("%99s%d%f",s[i].name,&s[i].roll_no,&s[i].marks);
}
t=topper(s,n);
printf("Name: %s\n",t.name);
printf("Roll Number: %d\n",t.roll_no);
printf("Marks: %.2f",t.marks);
return 0;
}

