#include <iostream>
#include <math.h>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{

    vector<int> nums = {12, 3, 2, 23, 12, 3, 12};
    vector<vector<int>> subArrs;
    for (int i = 0; i < nums.size(); i++)
    {
        vector<int> current;
        for (int j = i; j < nums.size(); j++)
        {
            current.push_back(nums[j]);
            subArrs.push_back(current);
        }
    }
    cout << "total sub arrays formed from the main array : " << subArrs.size() << endl;
    cout << "Let's see all the sub arrays : " << endl;
    for (int i = 0; i < subArrs.size(); i++)
    {
        for (int j = 0; j < subArrs[i].size(); j++)
        {
            cout << subArrs[i][j] << " ";
            // cout<< ;
        }
        cout << endl;
        cout<< "max element in nums : " << *max_element(nums.begin(), nums.end())<<endl;
        cout<< min(12312,12);
        round()
    }
}