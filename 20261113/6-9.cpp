#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a,b=0,i=1,c =1;
    while(cin >>a)
    {
        if(a>b)
        {
            b=a;
            c = i;

        }
        i++;
    }
    cout << c;
}
