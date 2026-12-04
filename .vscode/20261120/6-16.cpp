#include <bits/stdc++.h>

using namespace std;

int main()
{
    int a,b=0,c=1,d=0,e=0,f =0;
    while(cin >>a)
    {
        if(a == 0)
        {
            break;
        }
        if(b == a&&d==a)
        {
            c++;                ///*1 7 7 9 1 0
            d = a;
            if(c > e)
            {
                e = c;
            }              //a= 7 b= 7c=1 d=7 e=0
        }
        else if(b==a&&d!=a)
        {
            c =1;
            c++;
            d=a;
            f =c;
        }
        b= a;
    }
    if(e >f)
    {
        cout <<e <<endl;
    }
    else if(c >f)
    {
        cout <<c<<endl;
    }
    else
    {
        cout <<f <<endl;
    }
    
}