#include <stdio.h>
#include<stdlib.h>
struct node{
    int coefficient;
    int exponent;
    struct node*link;
};
struct node*head;
int main() {
struct node*newnode,*temp;
    head=0;
    int n;
    printf("enter number of terms=");
    scanf("%d",&n);
    int i=1;
    while(i<=n){
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter coefficient=");
scanf("%d",&newnode->coefficient);
printf("enter exponent=");
scanf("%d",&newnode->exponent);
if(head==0){
    head=temp=newnode;
}
else{
    temp->link=newnode;
    temp=newnode;
}
i++;
}
temp=head;
while(temp!=0){
    printf("(%dx^%d)",temp->coefficient,temp->exponent);
temp=temp->link;
    if(temp!=0){
        printf("+");
}
}
    return 0;
}