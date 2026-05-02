#include<iostream>
using namespace std;
class add{
    public:
    int x;
    add(int a=0)
    {
        x=a;
    }
    add operator+(add obj)
    {
        add temp;
        temp.x=x+obj.x;
        return temp;
    }
};
int main()
{
    add a1(10),a2(20);
    add a3=a1+a2;
    cout<<a3.x;

}