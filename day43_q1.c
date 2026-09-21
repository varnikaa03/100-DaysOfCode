#include<stdio.h>
int main(){
char s[1000];
int i,n=0;
fgets(s,sizeof(s),stdin);
while(s[n]!='\0' && s[n]!='\n')
n++;
for(i=n-1;i>=0;i--)
printf("%c",s[i]);
return 0;
}
