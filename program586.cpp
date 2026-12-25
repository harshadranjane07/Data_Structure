#include<iostream>
using namespace std;
struct node 
{
    int data;
    struct node *next;
};
class Queue
{   
    public:
    struct node *first;
    int iCount;

    Queue();
    void enqueue(int iNo);
    int  dequeue();
    void Display();
    int Count();
    
     
};

Queue :: Queue()
{   
    cout<<"Queue Object get Created Successfully"<<endl;
    first = NULL;
    iCount = 0;
}
//InsertLast
void Queue :: enqueue(int iNo)
{
    struct node *newn = NULL;
    struct node *temp = NULL;
    newn = new node;
    newn->data = iNo;
    newn->next = NULL;
    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        while (temp->next != NULL)
        {
            temp= temp->next;
        }
        temp->next = newn;
           
    }

    iCount++;

}
//DeleteFirst
int Queue :: dequeue()
{   struct node *temp = NULL;  
    int iRet = 0;
    if(first == NULL)
    {
        cout<<"Queue is Empty"<<endl;
        return -1;
    }
    else
    {   
         
        temp = first;
        iRet = temp->data;
        first = first->next;
        delete temp;
        iCount--;

        return iRet;
    }
    return 0;
}

void Queue :: Display()
{
    struct node *temp = NULL;
    temp = first;
    while (temp!= NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<endl;
    
}

int Queue :: Count()
{
    return iCount;
}

int main()
{   
    Queue obj;
    int iRet =0;
    obj.enqueue(11);
    obj.enqueue(21);
    obj.enqueue(51);
    obj.enqueue(101);
    obj.enqueue(111);
    obj.enqueue(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number Of Elements : "<<iRet<<"\n";
    iRet = obj.dequeue();
    cout<<"removed element : "<<iRet<<"\n";
    obj.Display();

    iRet = obj.Count();
    cout<<"Number Of Elements : "<<iRet<<"\n";

    return EXIT_SUCCESS;
}