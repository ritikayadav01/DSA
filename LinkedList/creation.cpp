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
int main()
{
    //object of the class 
    Node* node1=new Node(111);
    cout<<node1 -> data <<endl;
    cout<<node1 -> next <<endl;
}