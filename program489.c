#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;  
    struct node *next;  
}NODE,*PNODE,**PPNODE;     

void InsertFirst( PPNODE first,int iNO)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNO;
    newn->next = NULL;
}
void InsertLast( PPNODE first,int iNO)
{
 //logic
}
void Display(PNODE first)
{
//logic
}
int Count(PNODE first)
{
    //logic
}

int main()
{     
     
    PNODE head = NULL;

    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);
    iRet = Count(head);
    printf("Number of Nodes are : %d\n",iRet);
    
    InsertLast(&head,151);
    InsertLast(&head,121);
    InsertLast(&head,111);

    Display(head);
    iRet = Count(head);
    printf("Number of Nodes are : %d\n",iRet);
    return EXIT_SUCCESS;
}
