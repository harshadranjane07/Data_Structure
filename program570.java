class node 
{
    public int data;
    public node next;
    public node prev;
    public node(int iNo)
    {
        this.data = iNo;
        this.next = null;
        this.prev = null;
    } 
}
class DoublyCL
{
    public node first;
    public node last;
    public int iCount;
    public DoublyCL()
    {   
        System.out.println("Object Created Successfully");
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }
    public void InsertFirst(int iNo)
    {

    }
    public void InsertLast(int iNo)
    {
        
    }
    public void DeleteFirst(int iNo)
    {
        
    }
    public void DeleteLast(int iNo)
    {
        
    }
    public void Display()
    {

    }
    public int Count()
    {
        return iCount;
    }

    public void InsertAtPos(int iNo,int iPos)
    {
        
    }
    public void DeleteAtPos(int iPos)
    {
        
    }
}
class program570 {
    public static  void main(String Args[])
    {
        DoublyCL obj = new DoublyCL();
        
        obj.InsertFirst(51);


    }
    
}
