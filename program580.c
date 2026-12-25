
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
    printf("Elements Of Stack are : \n");
     
    while(first!= NULL)
    {   
        printf("|%3d|\n",first->data);
        first = first->next;

    }
    printf("|___|\n");
}
int Count(struct node *first)
{   
    int iCount = 0;
    while(first!= NULL)
    {   
        iCount++;
        first = first->next;

    }
    return iCount;
}
int main()
{   
    int iRet = 0;  
    struct node *head = NULL;
    push(&head,11);
    push(&head,21);
    push(&head,51);
    push(&head,101);
    push(&head,111);
    push(&head,121);

    Display(head);

    iRet = pop(&head);
    printf("poped element is : %d\n",iRet);
     

    iRet = pop(&head);
    printf("poped element is : %d\n",iRet);
    
    Display(head);

    iRet = Count(head);
    printf("Number Of  Elements  in the Stack  : %d\n",iRet);

    return EXIT_SUCCESS;
}