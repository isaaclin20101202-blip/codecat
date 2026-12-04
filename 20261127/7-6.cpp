#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int>x;
    int a,c=INT_MIN;
    while(cin >>a)
    {
        x.push_back(a);
    }
    for(int i = 0; i <x.size();i++)
    {
        int b = x[i];
        if(b >c)
        {
            c =b;
        }
    }
    int e = find(x.begin(), x.end(), c) - x.begin();//1 2 3 4
    cout << c<<" "<<e;
}
