#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int a = s.size();
    for(int i = 0; i < a;i++)
        {
            if(i%3 != 0)
            {
               cout << s[i]; 
            }
            
        }
}