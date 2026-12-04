#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,b=1;//b = 指數
    cin >> a;
    int c =2;//c = 最後的數
    while(a>=c)
        {
            c = c *2;
            b = b + 1;
            
        }
    cout << b-1 << " " << c/2 << endl;
}