#include<bits/stdc++.h>
using namespace std;

int main()
{
    float a,b,c=1;
    cin >> a>> b;
    if(b>0)
    {
        for(int i = 0 ; i < b;i++)
        {
            c = a*c;
        }
    }
    if(b < 0)
    {
        for(int i = 0 ; i > b;i--)
        {
            c= c/a;
        }
    }
    cout << c;
}
