#include <bits/stdc++.h>
using namespace std;



int main()
{
    string s;
    cin >> s;
    int index = 0;
    while (s[index] != 'f')
    {
        index++;
        if (index == s.size())
        {
            break;
        }
    }
    if (index == s.size())
    {
        cout << -2 << endl;
        return 0;
    }
    int t = index+1;
    if (t == s.size())
    {
        cout << -1 << endl;
        return 0;
    }
    while (s[t] != 'f')
    {
        t++;
        if(t ==s.size())
        {
            break;
        }
    }
    if(t == s.size()+1)
    {
        cout << " -1" <<endl;
        return 0;
    }
    cout << t <<endl;

}