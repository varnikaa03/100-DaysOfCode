#include<stdio.h>
int main(){
FILE *fp;
char s[1000];
fp=fopen("info.txt","a");
if(fp==NULL){
printf("Error opening file");
return 0;
}
fgets(s,sizeof(s),stdin);
fprintf(fp,"%s",s);
fclose(fp);
printf("Text appended successfully");
return 0;
}
