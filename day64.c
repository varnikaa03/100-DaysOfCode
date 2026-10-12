#include<stdio.h>
#include<string.h>
int main(){
char s[1000];
int i,j,n,len,max=0;
fgets(s,sizeof(s),stdin);
s[strcspn(s,"\n")]='\0';
n=strlen(s);
for(i=0;i<n;i++){
int count[256]={0};
len=0;
for(j=i;j<n;j++){
if(count[(unsigned char)s[j]]==1)
break;
count[(unsigned char)s[j]]=1;
len++;
if(len>max)
max=len;
}
}
printf("%d",max);
return 0;
}
