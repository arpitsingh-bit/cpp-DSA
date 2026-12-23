#include<iostream>
using namespace std;
char conversion(char ch);
int main()
{
    for(char i ='A' ;i<='Z';i++)
    {
        cout<<conversion(i);
        cout<<" \t";
    }
    return 0;

}
char conversion(char ch)
{
    return ch + 32;
}