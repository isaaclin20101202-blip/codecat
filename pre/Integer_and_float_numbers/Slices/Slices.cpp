#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    cout << s[2] <<endl;
    cout << s[s.size()-2] <<endl;
    for(int i = 0; i <5 ; i++)
    {
        cout << s[i];
    }
    cout << endl;
    for(int i = 0; i < s.size()-2; i++)
    {
        cout << s[i];
    }
    cout << endl;
    for(int i = 0; i < s.size();i++)
    {
        if(i % 2 ==0)
        {
            cout << s[i];
        }
    }
    cout << endl;
    for(int i = 0; i < s.size(); i++)
    {
        if(i %2 != 0)
        {
            cout << s[i];
        }
    }
    cout << endl;
    for(int i = 0; i < s.size(); i ++)
    {
        int n = s.size();//4
        cout << s[n-i-1];
    }//abcd
    cout << endl;
    for(int i = 0;i <s.size(); i++)
    {
        int n = s.size();
        if(i % 2 ==0)
        {
            cout << s[n-i-1];
        }
    }
    cout << endl;
    cout << s.size() <<endl;
}