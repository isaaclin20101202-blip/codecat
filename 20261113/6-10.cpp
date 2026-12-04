#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int a,b=0;
    while(cin >> a)
    {
        if(a%2 == 0)
        {
            b++;
        }
        if(a==0)
        {
            break;
        }
    }  
    cout << b-1<<endl;
}