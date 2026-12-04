#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin ,s);
    int a = s.size();
    int b = s.find("h");
    int c = s.rfind("h");
    for(int i = 0 ; i < b+1;i++)
    {
        cout << s[i];
    }
    for(int i = 1 ;i<c-b;i++)
    {
        if(s[b+i] == 'h')
        {
            cout << "H";
        }
        else
        {
            cout <<s[b+i];
        }
    }
    for(int i = 0 ; i < a-c; i++)
    {
        cout << s[c+i];
    }
}
//ashshs
//012345