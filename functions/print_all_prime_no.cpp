#include<iostream>
using namespace std;
void prime(int n);
int main()
{
    int n ;
    cout<<"enter the number :";
    cin>>n;

    prime(n);
    return 0;

}
void prime(int n)
{
    int i ,j;
    if(n<1)
    {
        cout<<"dose not exist";
        return;
    }
    for(int i = 2; i<= n; i++)
    {
        int is_prime =1;
        for(j=2;j<=i/2;j++)
        {
            if(i%j==0)
            {
                is_prime =0;
            }
           
            
        }
         if (is_prime ==1)
            {
                cout<<i<<" \t";
            }
    }
}