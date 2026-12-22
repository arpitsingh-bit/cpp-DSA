#include<iostream>
using namespace std;
int reverse(int n);
int main()
{
    int n ;
    cout<<" enter the number :";
    cin>>n;
    int u = reverse(n);
    cout<< " reverse of "<<n<<" is "<<u;
    return 0;

}
int reverse(int n)
{
    int rev = 0,rem ;
    for(int i = n;i!=0;i=i/10)
    {
        rem =i %10;
        rev = rev *10+rem;;
        
    }
    return rev;
}