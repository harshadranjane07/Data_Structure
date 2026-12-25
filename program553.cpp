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
 
class DoublyCircularLL
{   
    public:
        PNODE first;
        PNODE last;
        int iCount;

        DoublyCircularLL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }
        void InsertFirst(int iNo)
        {
            PNODE newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;
            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }  
            else 
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }
            last->next = first;
            first->prev = last;
            iCount++;
        }
        void InsertLast(int iNo)
        {
            PNODE newn = new NODE;
            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;
            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }  
            else 
            {
                last->next = newn;
                newn->prev = last;
                last = newn;
            }
            last->next = first;
            first->prev = last;
            iCount++;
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
                for(i=1;i<iPos-1;i++)
                {
                    temp = temp->next;
                }
                newn->next = temp->next;
                temp->next->prev = temp;
                newn->prev = temp;
                temp->next = newn;
                iCount++;

            }


            
        }
        void DeleteFirst()
        {   PNODE temp = first;
            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last )
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {   temp = first;
                first = first->next;
                last->next = first;
                first->prev = last;
                delete temp;
            }
            iCount--;
        }
        void DeleteLast()
        {
            PNODE temp = first;
            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last )
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {   temp = last;
                last = last->prev;
                last->next = first;
                first->prev = last;
                delete temp;
            }
            iCount--;   
        }
        void DeleteAtPos(int iPos)
        {
             
            PNODE temp = NULL;
            int i = 0;
            if(iPos<1 || iPos>iCount)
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
                for(i=1;i<iPos-1;i++)
                {
                    temp = temp->next;
                }
                temp->next = temp->next->next;
                temp->next->prev = temp;
                 
                iCount--;

            }    
        }
        void Display()
        {   PNODE temp = first;
            if(first == NULL && last == NULL)
            {   
                cout<<"Linked List is empty\n";
                return;
            }
            do
            {   
                cout<<"|"<<temp->data<<"|<=>";
                temp = temp->next;
                /* code */
            } while (temp != first);
            cout<<"\n";
            
        }
        int Count()
        {
            return iCount;
        }

};
int main()
{   
    DoublyCircularLL obj;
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
 
