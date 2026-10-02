#include<stdio.h>
int main(){
int n,x;
long long total,left=0,right;
scanf("%d",&n);
total=(long long)n*(n+1LL)/2;
for(x=1;x<=n;x++){
left+=x;
right=total-left+x;
if(left==right){
printf("%d",x);
return 0;
}
}
printf("-1");
return 0;
}
