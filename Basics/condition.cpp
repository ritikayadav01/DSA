#include <iostream>
using namespace std;
int main()
{
    // int a=9 ;
    // if(a==9){
    //     cout<<"niney";
    // }
    // if(a>0)
    // {
    //     cout<<"positive";
    // }
    // else{
    //     cout<<"neg";
    // }

    // int a =2;
    // int b=a+1;
    // if((a=3)==b)
    // {
    //     cout<<a;
    //     cout<<"if";
    // }
    // else{
    //     cout<<a+1;
    // }
    char ch;
    cin>>ch;
    if((ch>='a')&&(ch<='z'))
    {
        cout<<"this is lower case ";

    }
    // characters are always represented within single qoutes else error 
    else if((ch>='A')&&(ch<='Z'))
    {
        cout<<"this is uppper case ";
    }
    else{
        cout<<"this is numeric ";
    }
}