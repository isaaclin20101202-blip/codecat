#include<bits/stdc++.h>
using namespace std;


int main()
{
    int a,b = 0;
    while(cin >>a)
    {
        if(a >0&&b >0)
        {
            cout <<b <<" " <<a;
            return 0;
        }
        else if(a<0&&b<0)
        {
            cout <<b <<" " <<a;
            return 0;            
        }
        b =a;
    }
}