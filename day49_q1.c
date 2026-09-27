#include<stdio.h>
#include<ctype.h>
int main(){
char s[1000];
int i;
fgets(s,sizeof(s),stdin);
for(i=0;s[i]!='\0';i++){
if(isalpha((unsigned char)s[i]) && (i==0 || s[i-1]==' '))
printf("%c.",toupper((unsigned char)s[i]));
}
return 0;
}
