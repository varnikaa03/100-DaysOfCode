#include<stdio.h>
int main(){
char s[1000];
int i,j,start=0;
fgets(s,sizeof(s),stdin);
for(i=0;;i++){
if(s[i]==' ' || s[i]=='\0' || s[i]=='\n'){
for(j=i-1;j>=start;j--)
printf("%c",s[j]);
if(s[i]=='\0' || s[i]=='\n')
break;
printf(" ");
start=i+1;
}
}
return 0;
}
