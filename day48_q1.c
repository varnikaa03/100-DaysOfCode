#include<stdio.h>
#include<string.h>
int main(){
char a[1000],b[1000],temp[2000];
scanf("%999s",a);
scanf("%999s",b);
if(strlen(a)!=strlen(b)){
printf("Not Rotation");
return 0;
}
strcpy(temp,a);
strcat(temp,a);
if(strstr(temp,b)!=NULL)
printf("Rotation");
else
printf("Not Rotation");
return 0;
}
