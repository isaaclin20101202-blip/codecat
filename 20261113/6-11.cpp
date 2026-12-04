#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int a,b=0,c=0;
    while(cin >> a)
    {
        if(a==0)
        {
            break;
        }
        if(a > b)
        {
            c++;
        }
        b =a;
    }
    cout <<c-1<<endl;
}