#include<stdio.h>
int main(){
char s[1000],ch;
int i,v=0,c=0;
fgets(s,sizeof(s),stdin);
for(i=0;s[i]!='\0';i++){
ch=s[i];
if(ch>='A' && ch<='Z')
ch=ch+32;
if(ch>='a' && ch<='z'){
if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
v++;
else
c++;
}
}
printf("Vowels: %d\n",v);
printf("Consonants: %d",c);
return 0;
}
