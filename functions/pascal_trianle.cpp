#include<iostream>
using namespace std;
long long fact(int n);
int main()
{
    int n ; 
    cout<<"enter the number of row :";
    cin>>n;
    for(int i =0;i<n;i++)
    {
        for(int j= 1;j<=n-i;j++)
        {
            cout<<"  ";
        }
        for(int j = 0 ;j<=i;j++)
        {   
            long long val =fact(i)/(fact(j)*fact(i-j));
            cout<<val;
            if(val<10)
            {
                cout<<"   ";
            }
            else if(val<100)
            {
                cout<<"  ";
            }
            else if(val<1000)
            {
                cout<<" ";
            }

        

        }
        cout<<endl;
    }

}
long long fact(int n)
{
    long long f =1;
    for(int i =1;i<=n;i++)
    {
        f=f*i;
    }
    return f;
}
