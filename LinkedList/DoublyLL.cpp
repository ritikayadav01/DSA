#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node* prev;
    node(int data)
    {
        this->data=data;
        this->next=NULL;
        this->prev=NULL;
    }
    ~node()
    {
        if(this->next!=NULL && this->prev!=NULL)
        {
        delete next ;
        delete prev ;
        this->next=NULL;
        this->prev=NULL;
        }

    }
};
void deletion(node* &head ,int pos)
{
    //delete the head node
    if(pos==1)
    {
        node*temp=head;
        head=temp->next;
        temp->next=NULL;
        temp->prev=NULL;
        delete temp;
    }
    else
    {
    node*previ=NULL;
    node*curr=head;
    int cnt=1;
    while(cnt<pos)
    {
        previ=curr;
        curr=curr->next;
        cnt++;
    }
    previ->next=curr->next;
    curr->next->prev=previ;
    curr->next=NULL;
    curr->prev=NULL;
    }

}
void insertAtPosition(node* &head,int data,int pos)
{
    node*temp=head;
    int cnt=1;
    while(cnt<pos-1)
    {
        temp=temp->next;
        cnt++;
    }
    node*newnode=new node(data);
    newnode->next=temp->next;
    temp->next->prev=newnode;
    newnode->prev=temp;
    temp->next=newnode;

}
void insertAtHead(node*&head ,int data){
    node* newnode=new node(data);
    head->prev=newnode;
    newnode->next=head;
    newnode->prev=NULL;
    head=newnode;
}
void insertAtTail(node *&tail,int data)
{
    node *newnode=new node(data);
    tail->next=newnode;
    newnode->prev=tail;
    newnode->next=NULL;
    tail=newnode;
}
void traversal(node* &head)
{
    node*temp=head;
    while(temp!=NULL)
    {
        cout<<"<-"<<temp->data<<"->";
        temp=temp->next;
    }
}
int main()
{
    node* node1=new node(1);
    node*head=node1;
    node*tail=node1;
    for(int i=3;i<15;i=i+2){
        insertAtHead(head,i);
    }
    traversal(head);cout<<endl;
    insertAtTail(tail,3);

    traversal(head);cout<<endl;
    insertAtPosition(head,10,3);
    traversal(head);cout<<endl;
    cout<<endl;
    deletion(head,2);
    traversal(head);cout<<endl;


}