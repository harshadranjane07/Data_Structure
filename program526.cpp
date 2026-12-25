#include<iostream>
using namespace std;
struct node 
{
    int data;
    struct node *next;
    struct node *prev;
};
typedef struct node NODE;
typedef struct node* PNODE;
class DoublyLL
{
    public:
        PNODE first;
        int iCount;

        DoublyLL()
        {
            first = NULL;
            iCount = 0;
        }
        void InsertFirst(int iNo)
        {
            PNODE newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;
            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }
            iCount++;
             
        }
        void InsertLast(int iNo)
        {
            PNODE newn = new NODE;
            PNODE temp = NULL;
            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;
            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;
                while(temp->next!= NULL)
                {
                    temp = temp->next;    
                }
                temp->next = newn;
                newn->prev = temp;
            }
            iCount++;   
        }
        void DeleteFirst()
        {   PNODE temp = NULL;
            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {   
                delete first;
                first = NULL;
            }
            else 
            {   
                temp = first;
                first = first->next;
                delete temp;

            }
            iCount--;
        }
        void DeleteLast()
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {   
                delete first;
                first = NULL;
            }
            else 
            {   
                temp = first;
                
                while(temp->next->next!= NULL)
                {
                    temp= temp->next;
                }
                target = temp->next;
                temp->next = NULL;
                delete target;


            }
            iCount--;
        }
        void Display()
        {   PNODE temp = NULL;
            temp = first;
            while(temp!= NULL)
            {
                cout<<"|"<<temp->data<<"|<=>";
                temp = temp->next;
            }
            cout<<"NULL\n";

        }
        int Count()
        {
            return iCount;
        }
        void InsertAtPos(int iNo,int iPos)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;
            int i = 0;
            if(iPos<1 || iPos>iCount+1)
            {
                cout<<"Invalid Position"<<endl;
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount+1)
            {
                InsertLast(iNo);
            }
            else
            {
                temp = first;
                newn = new NODE;
                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;
                for(i =0;i<iPos-1;i++)
                {
                    temp = temp->next;
                }
                newn->next = temp->next;
                temp->next->prev = newn;
                temp->next = newn;
                newn->prev = temp;
            }
            iCount++;
        }
        void DeleteAtPos(int iPos)
        {
             
            PNODE temp = NULL;
            PNODE target = NULL;
            int i = 0;
            if((iPos<1) || (iPos>iCount))
            {
                cout<<"Invalid Position"<<endl;
                return;
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount+1)
            {
                DeleteLast();
            }
            else
            {
                temp = first;
                 
                for(i =1;i<iPos-1;i++)
                {
                    temp = temp->next;
                }
                target = temp->next;
                temp->next = temp->next->next;
                temp->next->prev = temp;
                delete target;
                 
            }
            iCount--;
        }

};
int main()
{   DoublyLL obj;
    int iRet = 0;
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number Of Nodes are : "<<iRet<<endl;
    obj.InsertAtPos(105,5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number Of Nodes are : "<<iRet<<endl;
    obj.DeleteFirst();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number Of Nodes are : "<<iRet<<endl;
    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number Of Nodes are : "<<iRet<<endl;
    obj.DeleteAtPos(4);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number Of Nodes are : "<<iRet<<endl;






    return EXIT_SUCCESS;
}