#include<stdio.h>
int main(){
int d,m,y;
char *month[]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};
scanf("%d/%d/%d",&d,&m,&y);
if(m>=1 && m<=12)
printf("%02d-%s-%04d",d,month[m-1],y);
return 0;
}
