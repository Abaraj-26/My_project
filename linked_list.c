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
void Insert_At_Any();



int main(){
    int ch;
    do{
        printf("Enter Your Choice:\n 1.Create\n 2.Display\n 3.Insert After the given Value \n 4.Exit\n");
        scanf("%d",&ch);

        switch(ch){
            case 1 :Create();
                break;
            case 2 : Display();
                break;
            case 3 : Insert_At_Any();
                break;
            case 4: exit(0);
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


void Insert_At_Any(){

    int key,value;
    printf("Enter the value after which you want to insert :");
    scanf("%d",&key);

    temp1=start;

    while(temp1!=NULL && temp1->info!=key){
        temp1=temp1->link;

    }
    
    if (temp1==NULL){
        printf("Sorry your Value is not found");

    }
    
    printf("Enter the vallue you want to insert");
    scanf("%d",&value);

    struct Node *new=(struct Node *)malloc(sizeof(struct Node));

    if(new==NULL){
        printf("OVerflow\n");
        exit(1);
    }
    new->info=value;
    new->link=temp1->link;
    temp1->link=new;


    
}