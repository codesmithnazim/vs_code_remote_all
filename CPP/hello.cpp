#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool comparator(pair<int, int> a, pair<int, int> b)
{
    if (a.first > b.first)
        return false;
    else if (a.first < b.first)
        return true;
    else if (a.second > b.second)
        return true;
    else
        return false;
}

int main()
{
    vector<pair<int, int>> m1;
    m1.push_back({98, 123});
    m1.push_back({3, 23});
    m1.push_back({1, 2});
    m1.push_back({3, 10});
    m1.push_back({3, 98});
    m1.push_back({10, 15});
    m1.push_back({10, 32});
    m1.push_back({5, 24});
    sort(m1.begin(), m1.end(), comparator);
    for (auto p : m1)
    {
        cout << p.first << " " << p.second << endl;
        // cout << "yes";
    }
    return 234;
}
