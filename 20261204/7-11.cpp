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
        int c=0,e=0,g=0;
        while(c != a.size()-1)
        {
            if(a[i] == a[e])
            {
                g++;
            }
            
            c++;
            e++;
            if(c == a.size()-1)
            {
                int h = g-1;
                if(h ==0)
                {
                    cout <<a[i]<<" ";
                }
            }
        }
    }
    
    
}