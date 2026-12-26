#include<stdio.h>
#include<stdlib.h>
#define Max 15

int stack[Max]={};
int top=-1;

void Push();
void Display();
void Pop();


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
    if (top==Max){
        printf("Pverflow !\n");
    }else{
        printf("Enter the value you want to store\n");
        scanf("%d",&val);

        top=top+1;
        stack[top]=val;

    }
}

void Pop(){
    if (top==-1){
        printf("Underflow\n");
    }
    int temp = stack[top];
    printf("the Poped item : %d\n",temp);
    top=top-1;
}

void Display(){
    for (int i=0;i<=top;i++){
        printf("%d\t",stack[i]);
    }
}