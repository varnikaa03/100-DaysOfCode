#include<stdio.h>
int main(){
FILE *fp;
int ch,last='\n';
int characters=0,words=0,lines=0,flag=0;
fp=fopen("info.txt","r");
if(fp==NULL){
printf("File not found");
return 0;
}
while((ch=fgetc(fp))!=EOF){
characters++;
if(ch=='\n')
lines++;
if(ch==' ' || ch=='\n')
flag=0;
else if(flag==0){
words++;
flag=1;
}
last=ch;
}
if(characters>0 && last!='\n')
lines++;
printf("Characters: %d\n",characters);
printf("Words: %d\n",words);
printf("Lines: %d\n",lines);
fclose(fp);
return 0;
}
