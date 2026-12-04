#include <bits/stdc++.h>
using namespace std;

int main() {
    double a;
    int b,c = 0;
    cin >> a >> b;
    while(b > a)
        {
            a = a*1.1;
            c = c+1;
        }
    cout <<c+1;
}