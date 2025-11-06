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
  for(int i=0;i<=n-1;i++){
      int min=i;
  for(int j=i+1;j<=n-1;j++){
      if(arr[j]<arr[min]){
         min=j;
      }
  }
   if(min!=i){
       int temp =arr[i];
       arr[i]=arr[min];
       arr[min]=temp;
   }
   }
  for(int i=0;i<=n-1;i++){
      printf("%d",arr[i]);
  }
return 0;
}