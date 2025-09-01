#include<iostream>
using namespace std;
void toh(int n, char beg, char mid,char end )
{
    if(n==1)
    {
        cout<<"move disk"<<n<<"from"<<beg<<"to"<<end<<"\n";
    }
    else 
    {
        toh(n-1,beg,mid,end);
        cout<<"move disk"<<n<<"from"<<beg<<"to"<<end<<"\n";
        toh(n-1,mid,beg,end);
    }
}
int main()
{
    int n;
    cout<<"enter the no. of disks:";
    cin>>n;
    toh(n,'A','B','c');
    return 0;
}