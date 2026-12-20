
#include<iostream>
#include<cstdlib>
using namespace std;

#pragma pack(1)

typedef struct node
{
    int data;
    struct node *next;

}NODE,*PNODE;

class SinglyCircularLL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        SinglyCircularLL()
        {
            cout<<"Object created successfully\n";
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        // Insert at beginning
        void InsertFirst(int iNo)
        {
            PNODE newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }

            last->next = first;
            iCount++;
        }

        // Insert at end
        void InsertLast(int iNo)
        {
            PNODE newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                last = newn;
            }

            last->next = first;
            iCount++;
        }

        // Insert at specific position
        void InsertAtPos(int iNo,int iPos)
        {
            if(iPos < 1 || iPos > iCount+1)
            {
                cout<<"Invalid position\n";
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
                PNODE newn = new NODE;
                newn->data = iNo;
                newn->next = NULL;

                PNODE temp = first;

                for(int i = 1; i < iPos-1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        // Delete first node
        void DeleteFirst()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                PNODE temp = first;

                first = first->next;
                last->next = first;

                delete temp;
            }

            iCount--;
        }

        // Delete last node
        void DeleteLast()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                PNODE temp = first;

                while(temp->next != last)
                {
                    temp = temp->next;
                }

                delete last;

                last = temp;
                last->next = first;
            }

            iCount--;
        }

        // Delete at specific position
        void DeleteAtPos(int iPos)
        {
            if(iPos < 1 || iPos > iCount)
            {
                cout<<"Invalid position\n";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                PNODE temp = first;
                PNODE target = NULL;

                for(int i = 1; i < iPos-1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;
                temp->next = target->next;

                delete target;
                iCount--;
            }
        }

        // Display linked list
        void Display()
        {
            if(first == NULL && last == NULL)
            {
                cout<<"Linked List is empty\n";
                return;
            }

            PNODE temp = first;

            cout<<"Elements of Linked List are:\n";

            do
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp = temp->next;
            }
            while(temp != first);

            cout<<"\n";
        }

        // Count nodes
        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyCircularLL obj;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.InsertLast(101);
    obj.InsertLast(111);

    obj.Display();

    cout<<"Number of nodes: "<<obj.Count()<<"\n";

    obj.InsertAtPos(75,4);
    obj.Display();

    obj.DeleteFirst();
    obj.Display();

    obj.DeleteLast();
    obj.Display();

    obj.DeleteAtPos(2);
    obj.Display();

    cout<<"Number of nodes: "<<obj.Count()<<"\n";

    return EXIT_SUCCESS;
}
