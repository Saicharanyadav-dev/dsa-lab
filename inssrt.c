#include <stdio.h>
int main() {
    int n;
    printf("enter n=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
     printf("enter element%d=",i+1);
     scanf("%d",&arr[i]);
    }
for(int i=0;i<=n-1;i++){
        printf("%d\n",arr[i]);
    }
  for(int i=1;i<=n-1;i++){
      int temp=arr[i];
      int j=i-1;
     while(j>=0&&arr[j]>temp){
          arr[j+1]=arr[j];
          j--;
      }
      arr[j+1]=temp;
  }
for(int i=0;i<=n-1;i++){
        printf("%d",arr[i]);
    }
 return 0;
}