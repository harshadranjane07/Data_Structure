class program562{
    public static void main(String args[])
    {   
         
        SinglyLL obj = new SinglyLL();
        
         


         
         
    }
}
class SinglyLL
{
    public node first;
    public int iCount;
    public SinglyLL()
    {
        System.out.println("Object Cerated Succesfully");
        this.first = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo)
    {

    }
    public void InsertLast(int iNo)
    {
        
    }
    public void InsertAtPos(int iNo,int iPos)
    {
        
    }
    public void DeleteFirst()
    {

    }
    public void DeleteLast()
    {
        
    }
    public void DeleteAtPos(int iPos)
    {
        
    }
    public void Display()
    {

    }
    public int Count()
    {
        return this.iCount;
    }
}
class node
{
    public int data;
    public node next;
    public node(int no)
    {
        this.data =  no;
        this.next = null;
    }
}