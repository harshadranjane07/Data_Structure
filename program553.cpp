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
typedef struct node** PPNODE;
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

        }
        void InsertLast(int iNo)
        {

        }
        void InsertAtPos(int iNo,int iPos)
        {

        }
        void DeleteFirst()
        {

        }
        void DeleteLast()
        {
            
        }
        void DeleteAtPos()
        {
            
        }
        void Display()
        {

        }
        int Count()
        {
            return iCount;
        }

};
int main()
{   
    DoublyCircularLL obj;
    return EXIT_SUCCESS;

}
 
