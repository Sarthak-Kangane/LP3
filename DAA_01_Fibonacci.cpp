#include <iostream>
using namespace std;

void non_recursive(int n)
{
    int prev=0;
    int curr=1;
    if(n<=1) 
    {
        cout<<prev<<" "<<curr<<" ";
    }
    else 
    {
        cout<<prev<<" "<<curr<<" ";
        int sum=1;
        for(int i=0;i<n-2;i++)
        {
            sum=prev+curr;
            prev=curr;
            curr=sum;
            cout<<sum<<" ";
        }
    }
}

int recrusive(int n)
{
    if(n<=1)
    {
        return n;
    }
    return recrusive(n-1)+recrusive(n-2);
}

int main()
{
    int n;
    cout<<"Enter number: ";
    cin>>n;
    cout<<"Non-recursive: ";
    non_recursive(n);
    cout<<endl;

    cout<<"Recursive: ";
    for(int i=0; i<n; i++)
    {
        cout<<recrusive(i)<<" ";
    }

    return 0;
}