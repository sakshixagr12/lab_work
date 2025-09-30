#include <stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node * next;
};
struct node * front = NULL;
struct node * rear = NULL;

void enqueue(){
    struct node * temp = (struct node *) malloc(sizeof(struct node));
    if(temp==NULL) {
        printf("memory allocation failed !\n");
        return ;
    }
    else {
        printf("enter the data to be inserted \n");
        scanf("%d",&temp->data);
        temp->next=NULL;
        if(front==NULL && rear==NULL) {
            front=rear=temp;
        } else {
            rear->next=temp;
            rear=temp;
        }
        printf("Element %d enqueued successfully.\n", temp->data);
    }
}
void dequeue(){
    if(front==NULL) {
        printf("Queue is empty, nothing to dequeue\n");
        return ;
    }
    struct node * temp = front;
    front=front->next;
    printf("Element %d dequeued successfully.\n", temp->data);
    free(temp);
    if(front==NULL) {
        rear=NULL;
    }
}
void display() {
    if(front==NULL) {
        printf("Queue is empty, nothing to display\n");
        return ;
    }
    struct node * temp=front;
    printf("front -> ");
    while(temp!=0) {
        printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL <- rear\n");
}
int peek() {
    if(front==NULL) {
        printf("Queue is empty, nothing at front\n");
        return -1;
    }
    return front->data;
}
int main(){
    int choice;
    while(1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Peek\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice) {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4: {
                int frontValue = peek();
                if(frontValue != -1) {
                    printf("Element at front: %d\n", frontValue);
                }
                break;
            }
            case 5:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}