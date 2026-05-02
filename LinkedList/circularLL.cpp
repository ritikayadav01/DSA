#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    //constructor to create 
    node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
    ~node()
    {
        if(this->next!=NULL)
        {
            delete next;
            this->next=NULL;

        }
    }

};

void insertion(node*&tail,int element,int data)
{
    //if list is empty 
    if(tail==NULL)
    {
        node*newnode= new node(data);
        tail=newnode;
        newnode->next=newnode;
    }
    else{
    node*temp=tail;
    while(temp->data!=element)
    {
        temp=temp->next;

    }
    node*newnode=new node(data);
    newnode->next=temp->next;
    temp->next=newnode;
    }
}


void deletion(node*&tail,int elem)
{
    node*temp=tail;
    node*prev=NULL;
    while(temp->data!=elem)
    {
        prev=temp;
        temp=temp->next;
    }
    prev->next=temp->next;
    temp->next=NULL;
    delete temp;
}


void traversal(node* &tail)
{
    node*temp=tail;
    do{
        cout<<tail->data<<"->";
        tail=tail->next;

    }while(tail!=temp);
}
 int main()
 {
    node*tail=NULL;
    insertion(tail,1,1);
    traversal(tail);cout<<endl;
    insertion(tail,1,3);
    traversal(tail);cout<<endl;
    insertion(tail,1,2);
    traversal(tail);cout<<endl;
       insertion(tail,3,4);
    traversal(tail);cout<<endl;
       insertion(tail,4,5);
    traversal(tail);cout<<endl;
    deletion(tail,4);
    traversal(tail);cout<<endl;

 }