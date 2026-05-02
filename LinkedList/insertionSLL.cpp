#include <iostream>
#include <vector>
using namespace std;
class Node {
public:
  int data;
  Node *next;
  Node(int data) {
    this->data = data;
    this->next = NULL;
  }
};
void insertAtHead(Node *&head, int data) {
  Node *temp = new Node(data);
  temp->next = head;
  head = temp;
}
void insertAtTail(Node *&tail, int data) {
  Node *temp = new Node(data);
  tail->next = temp;
  tail = temp;
}
void insertAtPosition(Node* &head,int data,int pos){
    // insertion at the head
    Node*temp=new Node(data);
    if(pos==0){
        temp->next=head;
        head=temp;
    }
    else{
        int c=0;
        Node*t=head;
        while(c<pos-1 && t!=NULL)
            {
                t=t->next;
                c++;
            }
        temp->next=t->next;
        t->next=temp;
    }
}
void traversal(Node *head) {
  Node *temp = head;
  while (temp != NULL) {
    cout << temp->data << "->";
    temp = temp->next;
  }
}
int main() {
  Node *n = new Node(11);
  Node *head = n;
  // Node *tail = n;
  for (int i = 1; i < 5; i++) {
    insertAtHead(head, i);
  }
  // for (int i = 1; i < 5; i++) {
  //   insertAtTail(tail, i);
  // }
    insertAtPosition(head, 15, 3);
    insertAtPosition(head, 15, 0);
    insertAtPosition(head, 15, 7);


  traversal(head);
}