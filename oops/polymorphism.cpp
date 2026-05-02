#include<iostream>
using namespace std;
class print{
    public:
    void show(int x)
    {
        cout<<"intger"<<x<<endl;
    }
    void show(string s)
    {
        cout<<"string"<<endl;
    }
    
};
int main()
{

    print p;
    p.show(10);
    p.show("ritika");
    return 0;
}
