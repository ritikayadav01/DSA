#include<iostream>
using namespace std;
class stack{
    public:
    int top;
    int size;
    int *arr;
    // make a constructor for the stack
    stack(int size)
    {
        this->size=size;
        top=-1;
        //allocate a memory for array 
        arr=new int[size];
    }
    void push(int data)
    {
        //check whether space is present or not 
        //this ensures atleast space for one is available 
        if(size-top>0)
        {
            top++;
            arr[top]=data;
        }
        else{
            cout<<"Stack overflow"<<endl;
        }
    }
    void  pop()
    {
        // check whether element is present or not 
        if(top>=0)
        {
             cout<<arr[top]<<endl;
            top--;
        }
        else
        {
            cout<<"Stack underflow "<<endl;
        }
    }
    void peek()
    {
        if(top>=0 && top<size)
        {
            cout<<arr[top]<<endl;
        }
        else{
            cout<<"No element present "<<endl;
        }
    }
    void empty()
    {
        if(top==-1)
        {
            cout<<"Stack is empty"<<endl;
        }
        else{
            cout<<"Stack is not empty"<<endl;
        }
    }

};
int main()
{
    stack s(5);
    s.push(1);
    s.push(3);
    s.push(5);
    s.push(7);
    s.pop();
    s.push(7);
    s.push(9);
    s.push(11);
    s.push(13);
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();
    s.pop();






}