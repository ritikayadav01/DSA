#include<iostream>
using namespace std;

class Node {
    //always make it public 
    public:
    int data;
    Node* next;
    //constructor of type node 
    Node(int data)
    {
        this -> data=data;
        this -> next=NULL;
    }
};
void insertAtHead(Node* &head,int data)
{
    // create a node for the given data
    Node* temp=new Node(data);
    temp->next=head;
    head=temp;
}
int  count(Node* &head)
{
    int cnt=0;
    Node*temp=head;
    while(temp!=NULL)
    {
        temp=temp->next;
        ++cnt;
    }
return cnt ;
}
void traversal(Node* &head)
{
    //create a temp to traverse through the linked list
    Node*temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
}
int main()
{
    //object of the class 
    Node* node1=new Node(11);
    Node *head=node1;
    insertAtHead(head,13);
    for(int i=7;i>0;i=i-2)
    {
        insertAtHead(head,i);
    }
    traversal(head);cout<<endl;
    int ans = count(head);
    cout<<ans<<endl;
}