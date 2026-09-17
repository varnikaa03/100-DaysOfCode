#include<stdio.h>
int main(){
int a[100][100],n,i,j,flag=1;
scanf("%d",&n);
for(i=0;i<n;i++){
for(j=0;j<n;j++)
scanf("%d",&a[i][j]);
}
for(i=0;i<n;i++){
for(j=i+1;j<n;j++){
if(a[i][i]==a[j][j])
flag=0;
}
}
if(flag==1)
printf("Distinct");
else
printf("Not Distinct");
return 0;
}
