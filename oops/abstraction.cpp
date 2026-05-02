#include<iostream>
using namespace std;
class animal{
    public:
    virtual void sound()=0;

};
class dog:public animal{
    public:
    void sound(){
        cout<<"woof !!";
    }


};
class cat : public animal{
    public:
    void sound()
    {
        cout<<"meowwww";
    }
};
int main()
{
    dog d;
    d.sound();
    cat c ;
    c.sound();

}