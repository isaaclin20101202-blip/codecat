#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin ,s);
    int a = s.size();
    for(int i = 0 ; i < a ; i++)
    {
        if(s[i] == '@')
        {
            s.erase(i,0);
        }
        else
        {
            cout << s[i];
        }
    }
}
