#include<stdio.h>
int main(){
char s[1000],ch;
int i;
fgets(s,sizeof(s),stdin);
for(i=0;s[i]!='\0' && s[i]!='\n';i++){
ch=s[i];
if(ch!='a' && ch!='e' && ch!='i' && ch!='o' && ch!='u' &&
ch!='A' && ch!='E' && ch!='I' && ch!='O' && ch!='U')
printf("%c",ch);
}
return 0;
}
