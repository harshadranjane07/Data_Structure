//Stack of generic type
#include<iostream>
using namespace std;
template<class T>
struct node 
{
    T data;
    struct node *next;
};
template<class T>
class Stack
{   
    public:
    struct node<T> *first;          
    int iCount;

    Stack();
    void push(T iNo);
    T  pop();
    void Display();
    int Count();
    
     
};
template<class T>
Stack<T> :: Stack()
{   
    cout<<"Stack Object get Created Successfully"<<endl;
    first = NULL;
    iCount = 0;
}
//InsertFirst
template<class T>
void Stack<T> :: push(T iNo)
{
    struct node *newn = NULL;
    newn = new node;
    newn->data = iNo;
    newn->next = NULL;
    newn->next = first;
    first = newn;

    iCount++;

}
//DeleteFirst
template<class T>
T Stack<T> :: pop()
{   struct node *temp = NULL;  
    int iRet = 0;
    if(first == NULL)
    {
        cout<<"Stack Empty"<<endl;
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
template<class T>
void Stack<T> :: Display()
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
template<class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{   
    Stack<char> *obj = new Stack<char>();
    char iRet = '\0';
    int Result = 0;
     
    obj->push(11);
    obj->push(21);
    obj->push(51);
    obj->push(101);
    obj->push(111);
    obj->push(121);

    obj->Display();

    Result = obj->Count();
    cout<<"Number Of Elements : "<<Result<<"\n";
    iRet = obj->pop();
    cout<<"removed element : "<<iRet<<"\n";
    obj->Display();

    Result = obj->Count();
    cout<<"Number Of Elements : "<<Result<<"\n";

    return EXIT_SUCCESS;
}