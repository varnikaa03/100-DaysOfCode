#include<stdio.h>
#include<ctype.h>
int main(){
FILE *fp;
int ch,v=0,c=0;
fp=fopen("input.txt","r");
if(fp==NULL){
printf("File not found");
return 0;
}
while((ch=fgetc(fp))!=EOF){
ch=tolower(ch);
if(ch>='a' && ch<='z'){
if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
v++;
else
c++;
}
}
printf("Vowels: %d\n",v);
printf("Consonants: %d",c);
fclose(fp);
return 0;
}
