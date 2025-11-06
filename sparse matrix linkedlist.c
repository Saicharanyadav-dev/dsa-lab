#include <stdio.h>
#include<stdlib.h>
struct node{
    int row;
    int col;
    int data;
    struct node*next;
};
struct node*head=0;
void create(int r,int c,int d){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    struct node*temp;
    newnode->row=r;
    newnode->col=c;
    newnode->data=d;
    if(head==0){
        head=temp=newnode;
    }
    else{
        temp->next=newnode;
        temp=newnode;
    }
    
    
}
void print(){
    struct node *temp=head;
    printf("row=");
    while(temp!=0){
        printf("%d",temp->row);
        temp=temp->next;
    }
    temp=head;
    printf("col=");
    while(temp!=0){
        printf("%d",temp->col);
        temp=temp->next;
    }
    printf("values=");
    temp=head;
    while(temp!=0){
        printf("%d",temp->data);
        temp=temp->next;
    }
}
int main() {
    int x;
    int y;
    printf("enter x=");
    scanf("%d",&x);
    printf("enter y=");
    scanf("%d",&y);
    int a[x][y];
    int k=0;
    int b[3][k];
    for(int i=0;i<x;i++){
        for(int j=0;j<y;j++){
            printf("row %d",i);
            printf("colomn %d\n",j);
            scanf("%d",&a[i][j]);
        }
    }
for(int i=0;i<x;i++){
        for(int j=0;j<y;j++){
           printf("%d  ",a[i][j]);
          
        }
        printf("\n");
    }
    for(int i=0;i<x;i++){
        for(int j=0;j<y;j++){
          if(a[i][j]!=0){
              create(i,j,a[i][j]);
          }
        }
    }
   print();
    return 0;
}