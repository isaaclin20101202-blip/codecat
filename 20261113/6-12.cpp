#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a,max=0,max2=0;
    while(cin >>a)
    {
        if(a==0)
        {
            break;
        }
        if(a >max&&a>max2)
        {
            max =a;
            if(max2 ==0)
            {
                max2 =max;
            }
        }
        else if(a >max2&&a<max)
        {
            max2 =a;
        }
    }
    cout <<max2 <<endl;
}