// Stack of integer

#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

class Stack
{
    public:
        struct node *first;
        int iCount;

        Stack();
        void push(int iNo);
        int pop();
        void Display();
        int Count();
};

Stack :: Stack()
{
    cout<<"Stack object gets created succesfully\n";
    
    first = NULL;
    iCount = 0;
}

// InsertFirst
void Stack :: push(int iNo)
{
    struct node *newn = NULL;

    newn = new node;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// DeleteFirst
int Stack :: pop()
{
    int iRet = 0;
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first -> next;
        delete temp;

        iCount--;

        return iRet;
    }
}

void Stack :: Display()
{
    struct node * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<endl;
}

int Stack :: Count()
{
    return iCount;
}

int main()
{
    Stack *obj = new Stack();
    int iRet = 0;

    obj->push(11);
    obj->push(21);
    obj->push(51);
    obj->push(101);
    obj->push(111);
    obj->push(121);

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements : "<<iRet<<"\n";

    iRet = obj->pop();
    cout<<"Removed element : "<<iRet<<"\n";
    
    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements : "<<iRet<<"\n";
    
    delete obj;

    return EXIT_SUCCESS;
}