#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int>x;
    int a,b=0;
    while(cin >>a)
    {
        x.push_back(a);
    }
    for(int i = 1; i <x.size()-1;i++)//1 2 3 4
    {                              //1 2 3 4
        if(x[i-1]!=x[i])
        {
            b++;
        }
    }
    cout <<b<<endl;
}
