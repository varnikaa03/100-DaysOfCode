#include<stdio.h>
int main(){
char s[1000];
int i,n=0,flag=1;
fgets(s,sizeof(s),stdin);
while(s[n]!='\0' && s[n]!='\n')
n++;
for(i=0;i<n/2;i++){
if(s[i]!=s[n-i-1]){
flag=0;
break;
}
}
if(flag==1)
printf("Palindrome");
else
printf("Not Palindrome");
return 0;
}
