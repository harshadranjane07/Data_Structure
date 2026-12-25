//Stack of generic type
#include<iostream>
using namespace std;
template<class T>
struct node 
{
    T data;
    struct node<T> *next;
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
    Stack<char> *cobj = new Stack<char>();    
    Stack<double> *dobj = new Stack<double>(); 
    cobj->push('A') ; 
    cobj->push('B') ; 
    cobj->push('C') ; 
    cobj->push('D') ; 
    cobj->Display();
    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(51.90);
    dobj->push(101.90);
    dobj->Display();

    cout<<"removed element: "<<cobj->pop()<<"\n";
    cout<<"removed element: "<<dobj->pop()<<"\n";
    cout<<"number of elements : "<<cobj->Count()<<"\n";
    cout<<"number of elements : "<<dobj->Count()<<"\n";

    delete cobj;
    delete dobj;

    return EXIT_SUCCESS;
}