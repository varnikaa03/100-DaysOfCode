#include<stdio.h>
int main(){
char s[1000];
int i,j;
fgets(s,sizeof(s),stdin);
for(i=0;s[i]!='\0';i++){
if(s[i]>='a' && s[i]<='z'){
for(j=i+1;s[j]!='\0';j++){
if(s[i]==s[j]){
printf("%c",s[i]);
return 0;
}
}
}
}
printf("-1");
return 0;
}
