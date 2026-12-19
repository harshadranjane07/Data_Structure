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
 //logic
}
void InsertLast( PPNODE first,int iNO)
{
 //logic
}
void Display(PNODE first)
{
//logic
}

int main()
{     
     
    PNODE head = NULL;

      

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);
    
    InsertLast(&head,151);
    InsertLast(&head,121);
    InsertLast(&head,111);

    Display(head);
    return EXIT_SUCCESS;
}
