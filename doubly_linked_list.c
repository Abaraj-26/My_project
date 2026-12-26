#include<stdio.h>
#include<stdlib.h>


struct Node{
    int info;
    struct Node *next;
    struct Node *prev;
};


struct Node *temp1,*temp2;


struct Node *head=NULL;

void Create();
void Display();
void Delete();


int main(){
    int ch;
    do{
        printf("Enter you choice \n 1.Create \n 2.Display \n 3.Delete \n 4.Exit\n");
        scanf("%d",&ch);

        switch(ch){
            case 1: Create();
                break;
            case 2: Display();
                break;
            case 3 : Delete();
                break;
            case 4: exit(1);
                break;
            default : printf("please Enter a vlid choice !!!\n");
                break;
        }
    }while(1);

    return 0;

}


void Create(){
    int val;
    
    struct Node *new=(struct Node *) malloc (sizeof(struct Node));

    if (new==NULL){
        printf("Over flow \n");
    }

    printf("Enter the information \n");
    scanf("%d",&val);

    new->info=val;
    new->next=NULL;
    new->prev=NULL;

    if(head==NULL){
        head=new;
    }else{
       
        head->prev=new;
        new->next=head;
        head=new;
    }
}
void Display(){
    temp2=head;
    printf("NULL<->");
    while(temp2!=NULL){
        printf("%d<->",temp2->info);
        temp2=temp2->next;
    }
    printf("NULL\n");
}

void Delete(){
    if(head==NULL){
        printf("UNderflow\n");
    }
    temp1=head;
    head=temp1->next;
    head->prev=NULL;
}