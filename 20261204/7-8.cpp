#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector<int> a;
    int b;
    while(cin >>b)
    {
        a.push_back(b);
    }
    int c = a.size();
    if(c %2 ==0)
    {
        for(int i = 0; i <c;i++)
        {
            if(i %2 ==0)
            {
                int d = a[i];
                int e = a[i+1];
                a[i]= e;
                a[i+1] = d;
            }
        }
    }
    if(c%2 ==1)
    {
        for(int i = 0; i <c-1;i++)
        {
            if(i %2 ==0)
            {
                int d = a[i];
                int e = a[i+1];
                a[i]= e;
                a[i+1] = d;
            }
        }
    }
    for(int i = 0;i <a.size();i++)
    {
        cout << a[i]<<" ";
    }
}