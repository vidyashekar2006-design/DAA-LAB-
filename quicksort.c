#include <stdio.h>
#include <stdlib.h>
int count;
int partition(int A[10],int l,int r){
int pivot,i,j,temp;
pivot=A[l];
i=l+1;
j=r;
while(1){
    while(pivot>=A[i]&&i<=r){
        count++;
        i++;
    }
    while(pivot<A[j]){
        count++;
        j--;
    }
    if(i<j){
        temp=A[i];
        A[i]=A[j];
        A[j]=temp;
    }
    else{
        temp=A[l];
        A[l]=A[j];
        A[j]=temp;
        return j;
    }
}
}
void Quicksort(int A[10],int l,int r){
int s;
if(l<r){
    s=partition(A,l,r);
    Quicksort(A,l,s-1);
    Quicksort(A,s+1,r);
}
}
int main(){
int i,n,A[10];
printf("\n Read array size:");
scanf("%d",&n);
printf("\n Read array elements:\n");
for(i=0;i<n;i++)
    scanf("%d",&A[i]);
Quicksort(A,0,n-1);
printf("\n Sorted elements are:\n");
for(i=0;i<n;i++)
    printf("%d\t",A[i]);
printf("\n Total Number of comparisons=%d",count);
return 0;
}
