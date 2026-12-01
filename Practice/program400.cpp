#include<iostream>
using namespace std;


#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

class SinglyLL
{
    public:
        PNODE first;
        int iCount=0;

        SinglyLL()
        {
            cout<<"Inside Constructor"<<endl;
            this->first=NULL;
            this->iCount=0;
        }
};

int main()
{
    SinglyLL sobj;
    
    cout<<sobj.first<<endl;
    cout<<sobj.iCount<<endl;


    sobj.first=NULL;        //DrawBacks
    sobj.iCount=15;       //DrawBacks
    
    return 0;

}