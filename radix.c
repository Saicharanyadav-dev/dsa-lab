#include <stdio.h>
int getmax(int a[],int n){
    int x=-2;
    for(int i=0;i<n;i++){
        if(x<a[i]){
            x=a[i];
        }
    }
    printf("%d",x);
    return x;
}
void countsort(int a[],int n,int pos){
    int count[10]={0};

    int b[n];
    for(int i=0;i<n;i++){
        count[(a[i]%pos)%10]=count[(a[i]%pos)%10]+1;
    }
    for(int i=1;i<n;i++){
        count[i]=count[i]+count[i-1];
    }
    for(int i=0;i<n;i++){
        b[count[(a[i]%pos)%10]=count[(a[i]%pos)%10]-1]=a[i];
    }
    for(int i=0;i<n;i++){
        a[i]=b[i];
    }
}
void radixsort(int a[],int n){
    int max=getmax(a,n);
    for(int pos=1;max/pos>0;pos*10){
        countsort(a,n,pos);
    }
}
int main() {
    int n;
    printf("enter n=");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("enter the element in %d",i );
        scanf("%d",&a[i]);
        
    }
    radixsort(a,n);
    for(int i=0;i<n;i++){
        printf("sorted array %d",a[i]);
        
    }

    return 0;
}