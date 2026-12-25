#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node 
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Insert(PPNODE first,int iNo) 
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->lchild = NULL;
    newn->rchild = NULL;
    
    if(*first == NULL) //Tree is Empty
    {
        *first = newn;
    }
    else                //Tree contains atleast one node
    {
        temp = *first;
        while(1)    //Unconditional Loop
        {   
            if(iNo == temp->data)   //Duplicate Element
            {
                printf("Unable to insert: Duplicate Element\n");
                free(newn);
                break;
            }
            else if(iNo<temp->data)   //Data is Smaller
            {
                if(temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }
            else if(iNo>temp->data)     //Data is Bigger
            {
                if(temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }

        }    
    }
}
void Inorder(PNODE first)
{
    if(first != NULL)
    {   Inorder(first->lchild);
        printf("%d\n",first->data);
        Inorder(first->rchild);
    }
}
void Preorder(PNODE first)
{
    if(first != NULL)
    {   printf("%d\n",first->data);
        Preorder(first->lchild);
        Preorder(first->rchild);
    }
}
void Postorder(PNODE first)
{
    if(first != NULL)
    {  
        Postorder(first->lchild);
        Postorder(first->rchild);
        printf("%d\n",first->data);
    }
}
bool Serach(PNODE first,int iNo)
{
    bool bFlag = false;
    while(first!= NULL)
    {
        if( iNo == first->data)
        {
            bFlag = true;
            true;
        }
        else if(iNo<first->data)
        {
            first = first->lchild;
        }
        else if(iNo>first->data)
        {
            first = first->rchild;
        }
    }
    return bFlag;
}
int Count(PNODE first)
{
    static int iCount = 0;
    if(first != NULL)
    {   
        iCount++;
        Count(first->rchild);
        Count(first->lchild);
    }
    return iCount;
}
int CountParent(PNODE first)
{
    static int iCount = 0;
    if(first != NULL)
    {   
        if((first->rchild!= NULL) || (first->lchild != NULL))
        {
            iCount++;
        }
        CountParent(first->rchild);
        CountParent(first->lchild);
    }
    return iCount;
}
int CountLeaf(PNODE first)
{
    static int iCount = 0;
    if(first != NULL)
    {   
        if((first->rchild== NULL) && (first->lchild == NULL))
        {
            iCount++;
        }
        CountLeaf(first->rchild);
        CountLeaf(first->lchild);
    }
    return iCount;
}
int main()
{   
    PNODE head = NULL;
    bool bRet = false;
    int iRet = 0;
    Insert(&head,11);
    Insert(&head,7);
    Insert(&head,21);
    Insert(&head,15);
    Insert(&head,9);
    Insert(&head,51);
    Insert(&head,40);
    Insert(&head,51);
    Insert(&head,29);
    Insert(&head,5);
    Insert(&head,4);
    Insert(&head,6);

    printf("\nInorder Display\n");
    Inorder(head);

    iRet = Count(head);
    printf("Number of Nodes : %d\n",iRet);

    iRet = CountParent(head);
    printf("Number of Parent Nodes : %d\n",iRet);
    
    iRet = CountLeaf(head);
    printf("Number of Leaf Nodes : %d\n",iRet);

    

    






    return EXIT_SUCCESS;
}