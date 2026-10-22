#include<stdio.h>
int main(){
FILE *fp1,*fp2;
char source[100],destination[100];
int ch;
scanf("%99s",source);
scanf("%99s",destination);
fp1=fopen(source,"r");
if(fp1==NULL){
printf("File not found");
return 0;
}
fp2=fopen(destination,"w");
if(fp2==NULL){
fclose(fp1);
return 0;
}
while((ch=fgetc(fp1))!=EOF){
fputc(ch,fp2);
}
fclose(fp1);
fclose(fp2);
printf("File copied successfully");
return 0;
}
