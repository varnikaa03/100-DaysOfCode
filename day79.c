#include<stdio.h>
int main(){
FILE *fp;
int n,count=0;
long long sum=0;
float avg;
fp=fopen("numbers.txt","r");
if(fp==NULL){
printf("File not found");
return 0;
}
while(fscanf(fp,"%d",&n)==1){
sum+=n;
count++;
}
fclose(fp);
if(count==0){
printf("No numbers found");
return 0;
}
avg=(float)sum/count;
printf("Sum: %lld\n",sum);
printf("Average: %.2f",avg);
return 0;
}
