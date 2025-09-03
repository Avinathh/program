#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node* next;
}*top=NULL;

int push(int data){
    struct node* nn=(struct node*)malloc(sizeof(struct node));
    nn->data=data;
    nn->next=top;
    top=nn;
    
}
int dis(struct node* top){
    if(top==NULL){
        printf("no element");
    }
    else{
        struct node* temp=top;
        while(temp!=NULL){
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("NULL");
    }
}
int pop(){
    struct node* temp=top;
    printf("%d",top->data);
    top=top->next;
    free(temp);
}
int main() {
    push(4);
    push(3);
    push(2);
    push(1);
    dis(top);
    printf("\n");
    pop();
    printf("\n");
    dis(top);
}