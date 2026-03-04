#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

void add_at_end(struct node *head , int data){
    struct node *ptr , *temp;

    ptr = head;
    temp = (struct node*)malloc(sizeof(struct node));

    temp->data = data;      // FIX
    temp->link = NULL;      // FIX

    while(ptr->link != NULL){
        ptr = ptr->link;
    }
    ptr->link = temp;
}

void print(struct node *head){
    struct node *ptr = head;
    while(ptr!=NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }
}

int main(){
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    struct node *current = malloc(sizeof(struct node));
    current->data = 98;
    current->link = NULL;
    head->link = current;

    add_at_end(head,67);

    print(head);   // check output
}