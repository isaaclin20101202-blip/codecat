#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> a;
    int b;
    while (cin >>b)
    {
        a.push_back(b);
    }
    for(int i = 0;i <a.size();i++)
    {
        int c=0,d=0,e=-1;
        while(c!=a.size())
        {
            c++;
            if(a[i] == a[d])
            {
                e++;
            }
            d++;
        }
        if(e ==0)
        {
            cout << a[i]<<" ";
        }
    }
    
    
}