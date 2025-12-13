#include<stdio.h>
#include<stdlib.h>

struct node {
    int data ;
    struct node * next;
};
struct node * top=NULL;

void push (int value){
    struct node * new=(struct node *)malloc(sizeof(struct node));
    if(new==NULL){
        printf("Overflow condition\n");
        return;
    }else {
        new->data=value;
        new->next=top;
        printf("%d pushed successfully !\n");

    }
}
void pop(){
    if(top==NULL){
        printf("underflow condition !\n");
        return;
    } else {
        //printf("STACK\n");
        struct node *temp=top;
        printf("%d popped !\n",temp->data);
        top=top->next;
        free(temp);   
    }
}
void display(){
    if(top==NULL){
        printf("underflow condition !\n");
        return;
    } else { 
        struct node *temp=top;
        printf("TOP\n");
        while(temp!=NULL){
            printf("%d\n",temp->data);
            temp=temp->next;
        }
        free(temp);
}
void peek(){
    if(top==NULL){
        printf("underflow condition !\n");
        return;
    } else { 
        printf("%d",top->data);
}}
