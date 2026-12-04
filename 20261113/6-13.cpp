#include<bits/stdc++.h>
using namespace std;


int main()
{
    int a,max=0,b=0;
    while(cin >>a)
    {
        if(a==0)
        {
            break;
        }
        if(a >= max)
        {
            b++;
            if(a!=max)
            {
                b=1;
            }
            max =a;
        }
    }
    cout << b<<endl;
}