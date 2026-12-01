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


int main()
{
    node obj;

    PNODE newn=NULL;

    //newn=(PNODE)malloc(sizeof(NODE));
    newn=new NODE;

    newn->data=11;
    newn->next=NULL;

    cout<<sizeof(obj)<<endl;

    delete newn;

    return 0;

}