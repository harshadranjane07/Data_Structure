class SinglyLinkedList
{
    public node first;
    public int iCount;
    public SinglyLinkedList()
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
            first =newn;
        }
        iCount++;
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
    {   node temp = null;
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
            while(temp.next.next!=null)
            {
                temp = temp.next;
            }
            temp.next = null;
        }
        iCount--;
    }
    public void Display()
    {
        node temp = null;
        temp = first;
        while(temp!= null)
        {   System.out.print("|"+temp.data+"|->");
            temp = temp.next;
        }
        System.out.println(" ");

    }
    public int Count()
    {
        return iCount;
    }
    public void DeleteAtPos(int iPos)
    {
        node temp = null;
        int iSize = 0;
        iSize = Count();
        if(iPos<1 || iPos>iSize)
        {
            System.out.println("Invalid Position");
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
            for(int i = 1;i<iPos-1;i++)
            {
                temp = temp.next;
            }
            temp = temp.next.next;
            temp.next = null;
            iCount--;
        }
         
    }
    public void InsertAtPos(int iNo,int iPos)
    {
        node newn = null;
        node temp = null;
        newn = new node(iNo);
        int i =0 , iSize = 0;
        iSize = Count();
        if(iPos<1 || iPos>iSize+1)
        {
            System.out.println("Invalid Position");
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
            temp.next = newn;
            iCount++;

        }
         


    }
}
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
class program565
{
    public static void main(String args[])
    {   
        int iRet = 0;
        SinglyLinkedList obj = new SinglyLinkedList();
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
        obj.DeleteLast();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);
        obj.DeleteFirst();
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);
        obj.DeleteAtPos(5);
        obj.Display();
        iRet = obj.Count();
        System.out.println("Number Of Nodes are : "+iRet);



    }
}