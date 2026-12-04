#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> x;         // 1 2 3 4 5
    int r,c=0;            // 0 1 2 3 4
    while(cin >>r)     //size 1 2 3 4 5
    {
        x.push_back(r);
    }
    for(int i = 1; i < x.size()-1;i++)
    {
        if(x[i-1]< x[i]&&x[i]>x[i+1])
        {
            c++;
        }
    }
    cout <<c;
    
}
