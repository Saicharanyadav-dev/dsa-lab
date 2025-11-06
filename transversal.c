#include <stdio.h>

int main() {
    int n;
    printf("enter value of n=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        printf("eneter the %d=",i);
        scanf("%d",&arr[i]);
    }
     for(int i=0;i<=n-1;i++){
        printf(" %d",arr[i]);
}
    return 0;
}