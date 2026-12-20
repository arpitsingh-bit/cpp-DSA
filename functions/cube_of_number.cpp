#include<iostream>
using namespace std;
long long cube(int n);
int main()
{
    int n;
    cout<<"enter the number";
    cin>>n;
    long long result = cube(n);
    cout<<"cube of "<< n << " is "<<result;
    return 0;

}
long long cube(int n)
{
    return n*n*n;
}