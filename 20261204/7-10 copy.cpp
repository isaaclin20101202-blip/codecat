#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> a;
    int b,d=0;
    while (cin >>b)
    {
        a.push_back(b);
    }
    for(int i = 0 ; i <a.size();i++)
    {
        d--;
        for (int j = i; j < a.size(); j++)
        {
            if (a[i] == a[j])
            {
                d++;
            }
        }
    }
    cout << d <<endl;
    
}