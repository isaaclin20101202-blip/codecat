#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin , s);
    int a = s.find("h");
    int b = s.rfind("h");
    s.erase(a,b-a+1);
    cout << s <<endl;
}