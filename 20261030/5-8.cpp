#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin ,s);
    int a = s.find("h");
    int b = s.rfind("h");
    int c = b-a;
    int d = s.size();
    for(int i = 0; i < a+1; i++)
    {
       cout << s[i];
    }
    for(int i = 0; i <b-a-1; i++)
    {
        cout << s[b-1-i];
    }
    for(int i = b; i < d; i++)
    {
        cout << s[i];
    }
}
//chch
//0123