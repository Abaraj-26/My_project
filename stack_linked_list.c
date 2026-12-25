#include<stdio.h>
#include<stdlib.h>


struct Stack {
    int info;
    struct Stack *link;
};

struct Stack *temp1,*temp2;

struct Stack *top=NULL;

void Push();
void Pop();
void Display();

int main(){
    int ch;
    do{
        printf("Enter your choice:\n 1.Push\n 2.Pop\n 3.Display\n 4.Exit\n ");
        scanf("%d",&ch);
        switch(ch){
            case 1 : Push();
                break;
            case 2 :Pop();
                break;
            case 3 : Display();
                break;
            case 4 : exit(1);
                break;
            default : printf("Please enter a valid choice !!\n");
        }
    }while(1);
}


void Push(){
    int val;
    printf("Enter the information");
    scanf("%d",&val);

    struct Stack *new = (struct Stack *)malloc(sizeof(struct Stack));

    new->info=val;
    new->link=top;

    top=new;
}

void Pop(){

    if(top==NULL){
        printf("underflow\n ");

    }
    temp2=top;
    top=top->link;
    free(temp2);
}

void Display(){
    temp1=top;
    while(temp1!=NULL){
        printf("%d->",temp1->info);
        temp1=temp1->link;
    }
    printf("NULL \n");
}