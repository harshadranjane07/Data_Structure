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
        node newn = null;
        newn = new node(iNo);
        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            first.prev = newn;

            first = newn;
        }
        last.next = first;
        first.prev = last;
        iCount++;
    }
    public void InsertLast(int iNo)
    {   
        
        node newn = null;
        newn = new node(iNo);
        if((first == null) && (last == null))
        {
            first = newn;
            last = newn;
        }
        else
        {
            last.next = newn;
            newn.prev = last;

            last = newn;    
        }
        last.next = first;
        first.prev = last;
        iCount++;
    }
    public void DeleteFirst()
    {
        if((first == null) && (last == null))
        {
            return;
        }   
        else if(first == last )
        {
            first = null;
            last = null;
            System.gc();
        }
        else
        {
            first = first.next;
            last.next = first;
            first.prev = last;

            System.gc();

        }
         
        iCount--;
    }
    public void DeleteLast()
    {
        if((first == null) && (last == null))
        {
            return;
        }   
        else if(first == last )
        {
            first = null;
            last = null;
            System.gc();
        }
        else
        {
            last = last.prev;
            last.next = first;
            first.prev = last;

            System.gc();

        }
         
        iCount--;
    }
    public void Display()
    {   node temp = null;
        temp = first;
        if(first == null && last == null)
        {
            System.out.println("Linked List is Empty");
            return;
        }
        do
        {   
            System.out.print("|"+temp.data+"|<=>");
            temp = temp.next;
        }while(temp!=last.next);
        System.out.println( );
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
class program573 {
    public static  void main(String Args[])
    {   
        int iRet = 0;
        DoublyCL obj = new DoublyCL();
        
        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);
        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Elements are : "+iRet);
        obj.DeleteFirst();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Elements are : "+iRet);
        obj.DeleteLast();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Elements are : "+iRet);




    }
    
}
