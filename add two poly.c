#include <stdio.h>
#include<stdlib.h>
struct node{
    int coefficient;
    int exponent;
    struct node*link;
};
struct node*head;
void create (){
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
}
void print(struct node*poly){
    struct node*temp;
temp=poly;
while(temp!=0){
    printf("(%dx^%d)",temp->coefficient,temp->exponent);
temp=temp->link;
    if(temp!=0){
        printf("+");
}
}
}
struct node*add(struct node*poly1,struct node*poly2){
struct node*newnode,*temp,*result;
    result=0;
    while (poly1 != NULL && poly2 != NULL) {
 newnode = (struct node*)malloc(sizeof(struct node));
    if(poly1->exponent>poly2->exponent){
        newnode->exponent=poly1->exponent;
        newnode->coefficient=poly1->coefficient;
        poly1=poly1->link;
    }
   else if(poly2->exponent>poly1->exponent){
        newnode->exponent=poly2->exponent;
        newnode->coefficient=poly2->coefficient;
        poly2=poly2->link;
    }
    else{
        newnode->exponent=poly2->exponent;
        newnode->coefficient=poly2->coefficient+poly1->coefficient;
        poly1=poly1->link;
        poly2=poly2->link;
    }
    if(result==0){
        result =temp=newnode;
    }
    else{
        temp->link=newnode;
        temp=newnode;
    }
    }
    while(poly1!=0){
        newnode = (struct node*)malloc(sizeof(struct node));
    newnode->coefficient = poly1->coefficient;
 newnode->exponent = poly1->exponent;
temp->link = newnode;
 temp = newnode;
 poly1 = poly1->link;
    }
    while(poly2!=0){
        newnode=(struct node*)malloc(sizeof(struct node));
        newnode->exponent=poly2->exponent;
        newnode->coefficient=poly2->coefficient;
        temp->link=newnode;
        temp=newnode;
        poly2=poly2->link;
    }
    return result;
}
int main() {
    struct node *poly1,*poly2,*adp;
   create();
   poly1=head;
   create();
  poly2=head;
  printf("\n1=");
  print(poly1);
  printf("\n2=");
  print(poly2);
  adp=add(poly1,poly2);
  printf("\nnewnode=");
  print(adp);
    return 0;
}