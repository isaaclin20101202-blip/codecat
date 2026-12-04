#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,b =0;
    while(cin >> a)
        {
            if(a ==0)
            {
                break;
            }
            if(b <= a)
            {
                b =a;
            }
        }
    cout <<b;
}