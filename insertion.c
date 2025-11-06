#include <stdio.h>
int main() {
    int n;
    printf("enter value of n=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        printf("enter the %d=",i);
        scanf("%d",&arr[i]);
    }
     for(int i=0;i<=n-1;i++){
        printf(" %d",arr[i]);
}
int position;
int value;
printf("enter value of position=");
    scanf("%d",&position);
printf("enter value of value=");
    scanf("%d",&value); 
for(int i=n-1;i>=position;i--){
    arr[i+1]=arr[i];
}
arr[position]=value;

 for(int i=0;i<=n;i++){
        printf("%d",arr[i]);
}
    return 0;
}