#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    int last = -1;
    int count = 1;
    int maxcount = 1;
    while (cin >> x)
    {
        if (x == 0)
        {
            break;
        }

        if (last == -1)
        {
            last = x;
        }
        else
        {
            if (x == last)
            {
                count++;
                if (count > maxcount)
                {
                    maxcount = count;
                }
            }
            else
            {
                if (count > maxcount)
                {
                    maxcount = count;
                }
                last = x;
                count = 1;
            }

        }
    }
}