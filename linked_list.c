#include<stdio.h>
#include<stdlib.h>


struct Node{
    int info;
    struct Node * link;
};
struct Node *temp1,*temp2;
struct Node *start = NULL;

void Create();
void Display();





int main(){
    int ch;
    do{
        printf("Enter Your Choice:\n 1.Create\n 2.Display\n 3.Exit\n");
        scanf("%d",&ch);

        switch(ch){
            case 1 :Create();
                break;
            case 2 : Display();
                break;
            case 3: exit(0);
                break;
            default : printf("Invalid Input!\n");
        }
    } while (1);


    return 0;
}

void Create(){
    int val;
    printf("Enter the value \n");
    scanf("%d",&val);

    struct Node *new = (struct Node *) malloc (sizeof(struct Node));
    
    new->info=val;
    new->link=NULL;

    if (start==NULL){
        start=new;
    }else {
        temp1=start;
        while(temp1->link!=NULL){
            temp1=temp1->link;
        }
        temp1->link=new;

    }
}


void Display(){
    
        temp2=start;
        while(temp2!=NULL){
            printf("%d->",temp2->info);
            temp2=temp2->link;
            
        }
        printf("NULL\n\n    ");
    
}


