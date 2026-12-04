#include <bits/stdc++.h>
using namespace std;

int main() {
    float a,b=0,c=0;
    while(cin >> a)
    {
       if(a ==0)
       {
           break;
       }
       b = b+a;
       c= c+1;
    }
    cout << b/c;
}