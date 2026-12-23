#include<iostream>
using namespace std;
long long  fact(int n);
long long ncr(int n,int m);
int main()
{
    int n,m;
    cout<<"enter the number of total choice  :";
    cin>>n;
    cout<<"enter the number of choice you made :";
    cin>>m;
     long long u = ncr(n,m);
     cout<<u;
     return 0;

}
long long ncr(int n,int m)
{
    long long u = fact(n)/(fact(m)*fact(n-m));
    return u;
}
long long fact(int n)
{
    int f =1;
    for(int i =1;i<=n;i++)
    {
        f=f*i;
    }
    return f;
}
