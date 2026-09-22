#include<stdio.h>
int main(){
char s[1000];
int i,space=0,digit=0,special=0;
fgets(s,sizeof(s),stdin);
for(i=0;s[i]!='\0' && s[i]!='\n';i++){
if(s[i]==' ')
space++;
else if(s[i]>='0' && s[i]<='9')
digit++;
else if(!(s[i]>='a' && s[i]<='z') && !(s[i]>='A' && s[i]<='Z'))
special++;
}
printf("Spaces: %d\n",space);
printf("Digits: %d\n",digit);
printf("Special Characters: %d",special);
return 0;
}
