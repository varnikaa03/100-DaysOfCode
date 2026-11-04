#include<stdio.h>
enum Role{ADMIN,USER,GUEST};
int main(){
int role;
scanf("%d",&role);
switch(role){
case ADMIN:
printf("Admin Access");
break;
case USER:
printf("User Access");
break;
case GUEST:
printf("Guest Access");
break;
default:
printf("Invalid Role");
}
return 0;
}
