#include<stdio.h>
int main(){
int n,x,i;
int count[10001]={0};
scanf("%d",&n);
for(i=0;i<n;i++){
scanf("%d",&x);
if(x<0 || x>10000)
return 0;
if(count[x]==1){
printf("%d",x);
return 0;
}
count[x]++;
}
return 0;
}
