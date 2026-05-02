#include<iostream>
using namespace std;
class sample{
    private:
    int x;
    public:
    sample(int a)
    {
        x=a;
    }
    friend void display(sample s);
}
;
void display(sample s)
{
    cout<<"value"<<s.x<<endl;
}
int main()
{

}