#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
char s[1000];
int i,last=0,n;
fgets(s,sizeof(s),stdin);
s[strcspn(s,"\n")]='\0';
n=strlen(s);
while(n>0 && s[n-1]==' ')
s[--n]='\0';
for(i=0;i<n;i++){
if(s[i]!=' ' && (i==0 || s[i-1]==' '))
last=i;
}
for(i=0;i<last;i++){
if(s[i]!=' ' && (i==0 || s[i-1]==' '))
printf("%c. ",toupper((unsigned char)s[i]));
}
printf("%s",s+last);
return 0;
}
