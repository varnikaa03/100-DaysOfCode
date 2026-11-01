#include<stdio.h>
enum Status{SUCCESS,FAILURE,TIMEOUT};
int main(){
int s;
scanf("%d",&s);
switch(s){
case SUCCESS:
printf("Success");
break;
case FAILURE:
printf("Failure");
break;
case TIMEOUT:
printf("Timeout");
break;
default:
printf("Invalid status");
}
return 0;
}
