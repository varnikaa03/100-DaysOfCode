#include<stdio.h>
int main(){
FILE *fp;
char name[100];
int ch;
scanf("%99s",name);
fp=fopen(name,"r");
if(fp==NULL){
printf("File not found");
return 0;
}
while((ch=fgetc(fp))!=EOF){
printf("%c",ch);
}
fclose(fp);
return 0;
}
