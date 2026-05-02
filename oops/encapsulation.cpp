#include<iostream>
using namespace std;
class student{
    private:
    int marks;
    public :
    student()
    {
        cout<<"hello i am a contrucutor "<<endl;
    }
    void setmarks(int m)
    {
        marks=m;
    }
    int getmarks()
    {
        return marks;
    }
};
int main()
{
    student s;
    s.setmarks(100);
    cout<<"marks"<<s.getmarks();
    return 0;
}