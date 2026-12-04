#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b=2147483647;
    while(cin >>a)
    {
        if(a >b)
        {
            cout << a <<" ";
        }
        b = a;
    }
}