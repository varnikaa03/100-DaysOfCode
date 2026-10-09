#include<stdio.h>
int main(){
int a[1000],n,k,i,j,neg;
scanf("%d",&n);
for(i=0;i<n;i++)
scanf("%d",&a[i]);
scanf("%d",&k);
if(k<=0 || k>n)
return 0;
for(i=0;i<=n-k;i++){
neg=0;
for(j=i;j<i+k;j++){
if(a[j]<0){
neg=a[j];
break;
}
}
printf("%d ",neg);
}
return 0;
}
