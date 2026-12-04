#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector<int> a;
    int b,c,d=0,e,f=INT_MAX,g;
    while(cin >>b)
    {
        a.push_back(b);
    }
    for(int i = 0; i <a.size();i++)
    {
        c= a[i];
        if(c >d)
        {
            d = c;
            e = i;
        }
        if(c<f)
        {
            f = c;
            g = i;
        }
    }
    int z = a[e];
    int y = a[g];
    a[g] = z;
    a[e] =y;
    for(int i = 0 ; i <a.size();i++)
    {
        cout <<a[i] <<" ";
    }
}