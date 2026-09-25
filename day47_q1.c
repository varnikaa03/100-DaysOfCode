#include<stdio.h>
#include<string.h>
int main(){
char a[1000],b[1000];
int count[256]={0},i;
scanf("%999s",a);
scanf("%999s",b);
if(strlen(a)!=strlen(b)){
printf("Not Anagram");
return 0;
}
for(i=0;a[i]!='\0';i++){
count[(unsigned char)a[i]]++;
count[(unsigned char)b[i]]--;
}
for(i=0;i<256;i++){
if(count[i]!=0){
printf("Not Anagram");
return 0;
}
}
printf("Anagram");
return 0;
}
