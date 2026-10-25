#include<stdio.h>
#include<ctype.h>
int main(){
FILE *fp1,*fp2;
int ch;
fp1=fopen("input.txt","r");
if(fp1==NULL){
printf("File not found");
return 0;
}
fp2=fopen("output.txt","w");
if(fp2==NULL){
fclose(fp1);
return 0;
}
while((ch=fgetc(fp1))!=EOF){
fputc(toupper(ch),fp2);
}
fclose(fp1);
fclose(fp2);
printf("Conversion successful");
return 0;
}
