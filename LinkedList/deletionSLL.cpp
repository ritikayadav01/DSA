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
    //destructor 
    ~Node()
    {
        if(this->next!=NULL)
        {
            delete next;
            this->next=NULL;
        }
    }
};
void deletion(Node* &head,int pos)
{
    if(pos==1)
    {
        Node*temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }
    else{
    Node* prev=NULL;
    Node*curr=head;

    int cnt=1;
    while(cnt<pos)
    {
        prev=curr;
        curr=curr->next;
        cnt++;
    }
    prev->next=curr->next;
    curr->next=NULL;
    delete curr;}
}
void insertAtHead(Node* &head,int data)
{
    // create a node for the given data
    Node* temp=new Node(data);
    temp->next=head;
    head=temp;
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
    deletion(head,2);
    traversal(head);cout<<endl;
    deletion(head,1);
    traversal(head);

}