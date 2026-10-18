#include<stdio.h>
#include<ctype.h>
int main(){
char s[1000];
int i,flag=1;
fgets(s,sizeof(s),stdin);
for(i=0;s[i]!='\0';i++){
if(isalpha((unsigned char)s[i])){
if(flag==1){
s[i]=toupper((unsigned char)s[i]);
flag=0;
}
else
s[i]=tolower((unsigned char)s[i]);
}
if(s[i]=='.' || s[i]=='!' || s[i]=='?')
flag=1;
}
printf("%s",s);
return 0;
}
