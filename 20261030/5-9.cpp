#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin ,s);
    int a = s.size();
    for(int i = 0 ; i <a;i++)
    {
        if(s[i] == '1')
        {
            cout << "one";
        }
        else
        {
            cout <<s[i];
        }
    }
}
