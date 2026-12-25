
//STACK
#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    struct node *next;
};

void push(struct node **first,int iNo)  //InsertFirst
{
    struct node *newn = NULL;

    newn = (struct node *)malloc(sizeof(struct node));

    newn->data = iNo;
    newn->next = NULL;

    newn->next = *first;
    *first = newn;
}
int pop(struct node **first)       //DeleteFirst
{   
    int iRet = 0;
    struct node *temp = NULL;

    if(*first == NULL)  //Stack empty
    {   
        printf("Stack is empty\n");  
        return -1;
    }
    else
    {   
        iRet = (*first)->data;
        temp = *first;
        *first = (*first)->next;
        free(temp);
        return iRet;

    }
     
     
}
void Display(struct node *first)
{

}
int Count(struct node *first)
{
    return 0;
}
int main()
{   
    int iRet = 0;  
    struct node *head;
    push(&head,11);
    push(&head,21);
    push(&head,51);
    push(&head,101);

    iRet = pop(&head);
    printf("poped element is : %d\n",iRet);

    iRet = pop(&head);
    printf("poped element is : %d\n",iRet);

    return EXIT_SUCCESS;
}