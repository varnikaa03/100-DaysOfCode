#include<stdio.h>
int main(){
int a[100],n,max,second,found=0;
scanf("%d",&n);
for(int i=0;i<n;i++)
scanf("%d",&a[i]);
if(n<2){
printf("-1");
return 0;
}
max=a[0];
for(int i=1;i<n;i++){
if(a[i]>max)
max=a[i];
}
for(int i=0;i<n;i++){
if(a[i]<max && (!found || a[i]>second)){
second=a[i];
found=1;
}
}
if(found)
printf("%d",second);
else
printf("-1");
return 0;
}
