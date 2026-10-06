#include<stdio.h>
int main(){
int a[1000],n,i,j;
long long product;
scanf("%d",&n);
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(i=0;i<n;i++){
product=1;
for(j=0;j<n;j++){
if(i!=j)
product=product*a[j];
}
printf("%lld ",product);
}
return 0;
}
