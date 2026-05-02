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
void insertAtPosition(Node* &head,int pos,int data)
{
    Node *temp=head;
    int cnt=1;
    while(cnt<pos-1)
    {
        temp=temp->next;
        cnt++;
    }
    Node* nodeadd=new Node(data);
    nodeadd->next=temp->next;
    temp->next=nodeadd;

}
void insertAtTail(Node* &tail,int data)
{
    //create the node for the data
    Node* temp=new Node(data);
    tail->next=temp;
    tail=temp;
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
    Node*tail=node1;
    insertAtTail(tail,13);
    for(int i=7;i>0;i=i-2)
    {
        insertAtTail(tail,i);
    }
    traversal(head);
    cout<<endl;
insertAtPosition(head,3,9);
traversal(head);


}