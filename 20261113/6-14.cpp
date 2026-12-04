#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,temp=0,b=1,temp2=0;
    cin >> a;
    if(a ==0)
    {
        cout << "0" <<endl;
        retaun 0;
    }
    for(int i = 0; i <a-1;i++)
    {
        temp2 = b;
        b = b+temp;
        temp = temp2;
    }
    cout <<b;
}
