#include<bits/stdc++.h>
using namespace std;

int main()
{
    int b,c;
    cin >> b>>c;
    vector<string>a(b);
    for(int i = 0 ; i < b ;i++)
    {
        a[i] = "I";
    }
    for(int i = 0;i <c;i++)
    {
        int d,e;
        cin >> d >> e;
        for(int i = 0 ; i <e-d+1;i++)
        {
            a[d-1+i] = ".";
        }
    }
    for(int i = 0 ;i<a.size();i++)
    {
        cout << a[i];
    }
}