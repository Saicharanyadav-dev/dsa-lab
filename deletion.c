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
for(int i=position;i<=n-1;i++){
    arr[i-1]=arr[i];
}
 for(int i=0;i<=n-2;i++){
        printf("%d",arr[i]);
}
    return 0;
}