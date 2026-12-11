#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<vector<int>> queen(8, vector<int>(2));
    int a;

    for(int i = 0 ; i < 8;i++)
    {
        for(int j = 0 ; j<2;j++)
        {
            cin >> a;
            queen[i][j] = a;            
        }
    }
    int temp1,temp2;
    vector<int> temp_x;
    vector<int> temp_y;
    vector<int> real_x;
    vector<int> real_y;
    for(int i = 0;i < 8;i ++)
    {
        temp1 = queen[i][0]+queen[i][1];
        temp2 = queen[i][0]-queen[i][1];
        temp_x.push_back(temp1);
        temp_y.push_back(temp2);
        real_x.push_back(queen[i][0]);
        real_y.push_back(queen[i][1]);
    }
    for(int i = 0 ; i < 8;i++)
    {
        for (int j = i+1; j < 8; j++)
        {
            if (temp_x[i] == temp_x[j])
            {
                cout << "YES" << endl;
                return 0;
            }
        }
        
    }
    for(int i = 0 ; i < 8;i++)
    {
        for (int j = i+1; j < 8; j++)
        {
            if (temp_y[i] == temp_y[j])
            {
                cout << "YES" << endl;
                return 0;
            }
        }
        
    }

    for(int i = 0 ; i < 8;i++)
    {
        for (int j = i+1; j < 8; j++)
        {
            if (real_x[i] == real_x[j])
            {
                cout << "YES" << endl;
                return 0;
            }
        }
        
    }
    for(int i = 0 ; i < 8;i++)
    {
        for (int j = i+1; j < 8; j++)
        {
            if (real_y[i] == real_y[j])
            {
                cout << "YES" << endl;
                return 0;
            }
        }
        
    }

    cout << "NO" << endl;
    return 0;

    
}


