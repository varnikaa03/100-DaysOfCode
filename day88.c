#include<stdio.h>
enum Color{RED,GREEN,BLUE};
int main(){
char *names[]={"RED","GREEN","BLUE"};
int i;
for(i=RED;i<=BLUE;i++){
printf("%s = %d\n",names[i],i);
}
return 0;
}
