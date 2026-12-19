#include<iostream>
using namespace std;

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
     
}NODE,*PNODE;

#pragma pack(1)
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
        void InsertFirst(int iNo)
        {}
        void InsertLast(int iNo)
        {}
        void InsertAtPos(int iNo,int iPos)
        {}
        void DeleteFirst()
        {}
        void DeleteLast()
        {}
        void DeleteAtPos(int iPos)
        {}
        void Display()
        {}
        int Count()
        {
            return iCount;
        }




};
int main()
{
    SinglyCircularLL obj;

    

    return EXIT_SUCCESS;
    
}
