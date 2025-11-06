//the arry should be sorted//
#include<stdio.h>
int binary(int a[],int n,int data){
    int l=0;
    int r=n-1;
    while(l<=r){
        int mid;
       mid=(l+r)/2;
        if(data==a[mid])
        {
            return mid;
        }
        if(data<a[mid]){
            r=mid-1;
        }
        if(data>a[mid]){
            l=mid+1;
        }
    }
    return -1;
}
int main(){
    int a[]={1,5,8,10,15};
    int n=5;
    int data =10;
  int result= binary(a,n,data);
  if(result==-1){
      printf("not found");
  }
  else{
    printf("%d",result);
  }
    return 0;
}