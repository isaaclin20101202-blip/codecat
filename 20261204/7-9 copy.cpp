#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums;
    int a;
    while (cin >> a)
    {
        nums.push_back(a);
    }

    auto min_pointer = min_element(nums.begin(), nums.end());
    auto max_pointer = max_element(nums.begin(), nums.end());

    int min = *min_pointer;
    int max = *max_pointer;

    *min_pointer = max;
    *max_pointer = min;

    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << " ";
    }

}