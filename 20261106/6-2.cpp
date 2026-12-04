#include <bits/stdc++.h>
using namespace std;

int main() {
  int a,b =2;
  cin >> a;
  while(a >= b)
    {
      if(a%b ==0)
      {
        cout << b;
        break;
      }
      b++;
    }
}