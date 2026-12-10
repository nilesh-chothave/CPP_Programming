#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class DoublyCL
{
    private:
        PNODE first;
        PNODE last;
        int iCount;

    public:
        DoublyCL();

        void Display();
        int Count();

        void InsertFirst(int iNo);
        void InsertLast(int iNo);
        void InsertAtPos(int iNo, int iPos);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
};

DoublyCL :: DoublyCL()
{
    cout<<"Inside constructor\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

void DoublyCL :: Display()
{
    PNODE temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }

    temp = first;
    cout << " <=> ";

    do
    {
        cout << "| " <<temp->data <<" | <=> ";
        temp = temp->next;
    }while(temp != first);

    cout << endl;

}

int DoublyCL :: Count()
{
    return iCount;
}

void DoublyCL :: InsertFirst(int iNo)
{
    PNODE newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL || last == NULL)
    {
        first = last = newn;

        newn->next = first;
        newn->prev = last;
    }
    else
    {
        newn->next = first;
        newn->prev = last;

        first->prev = newn;
        last->next = newn;

        first = newn;
    }

    first->prev = last;
    last->next = first;    
    iCount++;
}

void DoublyCL :: InsertLast(int iNo)
{
    PNODE newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL || last == NULL)
    {
        first = last = newn;

        newn->next = first;
        newn->prev = last;
    }
    else
    {
        newn->prev = last;
        newn->next = first;

        last->next = newn;
        first->prev = newn;

       last = newn;
    }

    first->prev = last;
    last->next = first;
    iCount++;
}

void DoublyCL :: InsertAtPos(int iNo, int iPos)
{
    int i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    if((iPos < 1) || iPos > iCount+1)
    {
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
        newn = new NODE;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;

        temp->next->prev = newn;
        temp->next = newn;

        iCount++;
    }

}

void DoublyCL :: DeleteFirst()
{
    if(first == NULL || last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;
    }

    first->prev = last;
    last->next = first;
    iCount--;
}

void DoublyCL :: DeleteLast()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        PNODE temp = NULL;

        temp = last;
        last = last->prev;

        delete temp;
    }

    first->prev = last;
    last->next = first;
    iCount--;
}

void DoublyCL :: DeleteAtPos(int iPos)
{
    int i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    if((iPos < 1) || iPos > iCount)
    {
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

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next->next->prev = temp;
        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

int main()
{
    int iRet = 0;

    DoublyCL dobj;

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);
    
    dobj.Display();
    iRet = dobj.Count();

    cout << "Number of nodes are : " << iRet << endl;


    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);
    
    dobj.Display();
    iRet = dobj.Count();

    cout << "Number of nodes are : " << iRet << endl;

    dobj.DeleteFirst();

    dobj.Display();
    iRet = dobj.Count();

    cout << "Number of nodes are : " << iRet << endl;

    dobj.DeleteLast();

    dobj.Display();
    iRet = dobj.Count();

    cout << "Number of nodes are : " << iRet << endl;
    
    return 0;
}