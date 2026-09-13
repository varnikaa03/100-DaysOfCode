#include<stdio.h>
int main(){
int a[100],n,key,l,r,mid;
scanf("%d",&n);
for(int i=0;i<n;i++)
scanf("%d",&a[i]);
scanf("%d",&key);
l=0;
r=n-1;
while(l<=r){
mid=(l+r)/2;
if(a[mid]==key){
printf("%d",mid);
return 0;
}
else if(a[mid]<key)
l=mid+1;
else
r=mid-1;
}
printf("-1");
return 0;
}
