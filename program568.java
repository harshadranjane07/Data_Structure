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
        node newn = null;
        node temp = null;
        int i = 0;
        newn = new node(iNo);
        if(iPos<1 || iPos>iCount+1)
        {
            System.out.println("Invalid Position");
            return;
        } 
        if(iPos == 1)
        {
            InsertFirst(iNo);
        }  
        else if(iPos == iCount+1)
        {
            InsertLast(iNo);
        }
        else
        {
            temp = first;
            for(i =1;i<iPos-1;i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;

            iCount++;

        }
         
    }
    public void DeleteAtPos(int iPos)
    {
         
        node temp = null;
         
        int i = 0;
         
        if(iPos<1 || iPos>iCount)
        {
            System.out.println("Invalid Position");
            return;
        } 
        if(iPos == 1)
        {
            DeleteFirst();
        }  
        else if(iPos == iCount)
        {
            DeleteLast();
        }
        else
        {
            temp = first;
            for(i =1;i<iPos-1;i++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;
            temp.next.next.prev = temp;

            System.gc();
            

            iCount++;

        }     
    }
}
class program568 {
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
         
        obj.InsertAtPos(105,5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Elements are : "+iRet);

        obj.DeleteAtPos(5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Elements are : "+iRet);





    }
    
}
