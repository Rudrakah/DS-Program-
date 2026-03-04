#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};
 void count_of_node(struct node *head)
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
            count++;
            ptr = ptr->link;
         
        }
        printf("Number of nodes = %d",count);
    }
int main(){
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    struct node *current = malloc(sizeof(struct node));
    current->data = 98;
    current->link = NULL;
    head->link = current;
    count_of_node(head);
    return 0;
}