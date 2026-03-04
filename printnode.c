#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};
 void print_data(struct node *head)
    {
        int count = 0;
        if(head==NULL){
            printf("linked list is empty");
        return;
        }
        struct node *ptr = head;
        ptr = head;
        while (ptr!=NULL)
        {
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
    print_data(head);
    return 0;
}