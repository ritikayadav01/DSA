#include <iostream>
using namespace std;
int main()
{
    // int n;
    // cout<<"no of rows ";
    // cin>>n;
    // int i=0;
    // while(i<n)
    // {
    //     int j=0;
    //     while(j<n)
    //     {
    //         cout<<"*";
    //         j=j+1;
    //     }
    //     cout<<endl;
    //     i=i+1;
    // }

    // 1234
    // 1234
    // 1234
    // 1234

    // int n;
    // cin>>n;
    // int i=1;
    // while(i<=n)
    // {
    //     int j=n;
    //     while(j>=1)
    //     {
    //         cout<<j;
    //         j=j-1;
    //     }
    //     cout<<endl;
    //     i=i+1;
    // }

    // int n;
    // cin>>n;
    // int i=1;
    // int j=1;
    // while(i<=n){
    //     while(j<=(3*i))
    //     {
    //         cout<<j<<" ";
    //         j=j+1;
    //     }
    //     cout<<endl;
    //     i=i+1;
    // }

    // int n;
    // cin>>n;
    // int i=1;
    // int count=1;
    // while(i<=n)
    // {
    //     int j=1;
    //     count=i;
    //     while(j<=i)
    //     {
    //         cout<<count<<" ";
    //         count--;
    //         j++;

    //     }
    //     cout<<endl;
    //     i++;
    // }

    // int n;
    // cin>>n;
    // int i=1;
    // while(i<=n)
    // {
    //     int j=1;
    //     char ch='A';
    //     while(j<=n)
    //     {
    //         cout<<ch;
    //         j++;
    //         ch++;
    //     }
    //     cout<<endl;
    //     // ch++;
    //     i++;
    // }
    
    int n;
    cin>>n;
    int i=1;
    while(i<=n)
    {
        int count =1;
        int j=1;
        while(j<=n)
        {
            if(j<n-i+1)
            {
                cout<<" ";
            }
            else{
                cout<<count;
                count++;
            }
            j++;
        }
        cout<<endl;
        i++;

    }


    
}