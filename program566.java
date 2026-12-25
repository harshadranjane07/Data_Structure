
class node 
{
    public int data;
    public node next;
    public node prev;
    public node(int iNo)
    {
        this.data =iNo;
        this.next = null;
        this.prev = null;
    }
}
class DoublyLL
{
    public node first;
    public int iCount;
    public DoublyLL()
    {
        this.first = null;
        this.iCount = 0;
    }
    public void InsertFirst(int iNo)
    {
        node newn = null;
        newn = new node(iNo);
        if(first == null)
        {
            first = newn;

        }
        else
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }
        iCount++;
    }
    public void DeleteFirst()
    {
        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            first = first.next;
        }
        iCount--;
    }
    public void DeleteLast()
    {   
        node temp = null;
        if(first == null)
        {
            return;
        }
        else if(first.next == null)
        {
            first = null;
        }
        else
        {
            temp = first;
            while(temp.next.next != null)
            {
                temp = temp.next;
            }
            temp.next.prev = null;
            temp.next = null;

        }
        iCount--;   
    }
    public void InsertLast(int iNo)
    {   
        node newn = null;
        node temp = null;
        newn = new node(iNo);
        if(first == null)
        {
            first = newn;
        }
        else
        {   
            temp = first;
            while(temp.next!= null)
            {
                temp = temp.next;
            }
            temp.next = newn;
            newn.prev = temp;

        }
        iCount++;

    }
    
    public void Display()
    {
        node temp = null;
        temp = first;
        while(temp!= null)
        {   
            System.out.print("|"+temp.data+"|<=>");
            temp = temp.next;
        }
        System.out.println(" ");

    }
    public int Count()
    {
        return iCount;
    }
    public void InsertAtPos(int iNo,int iPos)
    {
        node newn = null;
        node temp = null;
        newn = new node(iNo);
        int i=0,iSize =0;
        iSize = Count();
        if((iPos<1) || (iPos>iSize+1))
        {
            System.err.println("Invalid Position");
            return;
        }
        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iSize+1)
        {
            InsertLast(iNo);
        }
        else
        {
            temp = first;
            for(i=1;i<iPos-1;i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;
        }
        iCount++;

    }
    public void DeleteAtPos(int iPos)
    {
         
        node temp = null;
        int i=0,iSize =0;
        iSize = Count();
        if((iPos<1) || (iPos>iSize))
        {
            System.err.println("Invalid Position");
            return;
        }
        if(iPos == 1)
        {
            DeleteFirst();
        }
        else if(iPos == iSize)
        {
            DeleteLast();
        }
        else
        {
            temp = first;
            for(i=1;i<iPos-1;i++)
            {
                temp = temp.next;
            }
            temp.next.next.prev = temp;
            temp.next = temp.next.next;
            iCount--;
             
        }
         
    }

}
class program566 {
    public static void main(String Args[])
    {   
        DoublyLL obj = new DoublyLL();
        int iRet = 0;
        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);
        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);
        obj.InsertAtPos(105,5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);
        obj.DeleteFirst();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);
        obj.DeleteLast();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);
        obj.DeleteAtPos(5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);




    }    
}
