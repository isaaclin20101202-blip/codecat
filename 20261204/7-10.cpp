#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> a;
    int b,d=0;
    while (cin >>b)
    {
        a.push_back(b);
    }
    for(int i = 0 ; i <a.size();i++)
    {
        int c = 0, e = 1;
        while(c != a.size()-i-1)
        {
            //cout << a[i] << " " << a[i+e] << endl;
            if(a[i] == a[i+e])
            {
                d++;
            }
            e++;
            c++;
        }
    }
    cout << d <<endl;
    
}