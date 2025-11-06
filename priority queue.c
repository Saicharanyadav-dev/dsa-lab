#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    int priority;
    struct node*next;
};
struct node*head;
void enqueue(int x,int p){
    struct node*newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->priority=p;
    newnode->next=0;
    head=0;
    if(head==0||p<head->priority){
        newnode->next=head;
        head=newnode;
    }
    
    else{
        temp=head;
       while(temp->next!=0&&temp->next->priority<=p){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    }
    
}
void dequeue(){
    struct node*temp;
    temp=head;
    head=head->next;
    free(temp);
}
void display(){
    struct node*temp;
    temp=head;
    while(temp!=0){
        printf("%d:",temp->data);
        printf("%d",temp->priority);
        temp=temp->next;
    }
     printf("\n");
}
int main(){
    enqueue(3,3);
    enqueue(2,2);
    enqueue(0,1);
    enqueue(7,4);
    dequeue();
    display();
     
     return 0;
}