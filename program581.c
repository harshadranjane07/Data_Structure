//QUEUE
#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    struct node *next;
};

void enqueue(struct node **first,int iNo)  //InsertLast
{
    struct node *newn = NULL;
    struct node *temp = NULL;

    newn = (struct node *)malloc(sizeof(struct node));

    newn->data = iNo;
    newn->next = NULL;
    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while(temp->next!= NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
     

    
}
int dequeue(struct node **first)       //DeleteFirst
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
    printf("Elements Of Queue are : \n");
     
    while(first!= NULL)
    {   
        printf("|%3d|-",first->data);
        first = first->next;

    }
    printf("\n");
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
    enqueue(&head,11);
    enqueue(&head,21);
    enqueue(&head,51);
    enqueue(&head,101);
    enqueue(&head,111);
    enqueue(&head,121);

    Display(head);

    iRet = dequeue(&head);
    printf("removed element is : %d\n",iRet);
     

    iRet = dequeue(&head);
    printf("removed element is : %d\n",iRet);
    
    Display(head);

    iRet = Count(head);
    printf("Number Of  Elements  in the Queue  : %d\n",iRet);

    return EXIT_SUCCESS;
}