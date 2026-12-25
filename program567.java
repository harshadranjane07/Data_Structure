class node 
{
    public int data;
    public node next;
    public node(int iNo)
    {
        this.data = iNo;
        this.next = null;
    }
}
class SinglyCL
{
    public node first;
    public node last;
    public int iCount;
    public SinglyCL()
    {
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }
    public void InsertFirst(int iNo)
    {
        node newn = null;
        newn = new node(iNo);
        if(first == null && last == null)
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }
        last.next = first;
        iCount++;

    }
    public void InsertLast(int iNo)
    {
        node newn = null;
         
        newn = new node(iNo);
        if(first == null && last == null)
        {
            first = newn;
            last = newn;
        }
        else
        {
            last.next = newn;
            last = newn;
        }
        last.next = first; 
        iCount++;   
    }
    public void DeleteFirst()
    {
        if(first == null && last == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
            System.gc();
        }  
        else
        {
            first = first.next;
            last.next = first;
            System.gc();
        } 
        iCount--;
    }
    public void DeleteLast()
    {   node temp = null;
        if(first == null && last == null)
        {
            return;
        }
        else if(first == last)
        {
            first = null;
            last = null;
            System.gc();
        }  
        else
        {
            temp = first;
            while(temp.next!= last)
            {
                temp = temp.next;
            }
            last = temp;
            last.next = first;
            
            System.gc();
            

        } 
        iCount--;   
    }
    public void Display()
    {   
        node temp = null;
        temp = first;
        if(first == null && last == null)
        {
            System.out.println("List is Empty");
            return;
        }
        do 
        {
            System.out.print("|"+temp.data+"|->");
            temp = temp.next;
        }while(temp!=last.next);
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
        int i=0;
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
            newn = new node(iNo);
            temp = first;
            for(i = 1;i<iPos-1;i++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;
            iCount++;

        }
    }
    public void DeleteAtPos(int iPos)
    {
         
        node temp = null;
        int i=0;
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
            for(i = 1;i<iPos-1;i++)
            {
                temp = temp.next;
            }
            temp.next = temp.next.next;
             
             
            iCount--;

        }   
    }

}
class program567 {
    public static void main(String Args[])
    {
        SinglyCL obj = new SinglyCL();
        int iRet = 0;
        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);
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
        obj.DeleteAtPos(4);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);






    }

    
}
