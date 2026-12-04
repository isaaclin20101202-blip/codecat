#include <bits/stdc++.h>
using namespace std;



int main()
{
    string s;
    cin >> s;
    int b = s.find("f");
    if(b == -1)
    {
        cout << -2 << endl;
        return 0;
    }
    s.erase(0,b+1);
    int c = s.find("f");
    if(c == -1)
    {
        cout << -1 <<endl;
        return 0;
    }

    cout << b+c+1 << endl;
}