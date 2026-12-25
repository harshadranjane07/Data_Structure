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
    int  pop();
    void Display();
    int Count();
    
     
};

Stack :: Stack()
{}

void Stack :: push(int iNo)
{}

int Stack :: pop()
{
    return 0;
}

void Stack :: Display()
{}

int Stack :: Count()
{
    return 0;
}

int main()
{   
    Stack obj;


    return EXIT_SUCCESS;
}