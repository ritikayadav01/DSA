#include<iostream>
using namespace std;
class parent{
    public:
    
    void message()
    {
        cout<<" i am the parent class";
    }

};
class child:public parent{

};

int main()
{
    child c;
    c.message();
    return 0;
}