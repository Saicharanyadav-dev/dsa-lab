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
struct node*insert(struct node*h,int c,int e){
    struct node*newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->coefficient=c;
    newnode->exponent=e;
    if(h==0||e>h->exponent){
        newnode->link=h;
        h=newnode;
    }
    else{
        temp=h;
        while(temp->link!=0&&temp->link->exponent>e){
            temp=temp->link;
        }
        newnode->link=temp->link;
        temp->link=newnode;
    }
    return h;
}
void multi(struct node*poly1,struct node*poly2){
    struct node*h1,*h2,*h3;
    h1=poly1;
    h2=poly2;
    h3=0;
    while(h1!=0){
        while(h2!=0){
        h3=insert(h3,(h1->coefficient*h2->coefficient),(h1->exponent+h2->exponent));
        h2=h2->link;
        }
        h1=h1->link;
        h2=poly2;
    }
 print(h3);
}


int main() {
    struct node *poly1,*poly2;
  create();
   poly1=head;
   create();
  poly2=head;
  printf("\n1=");
  print(poly1);
  printf("\n2=");
  print(poly2);
  printf("\nnewnode=");
   multi(poly1,poly2);
  
    return 0;
}