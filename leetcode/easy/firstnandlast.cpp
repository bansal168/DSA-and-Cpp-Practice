#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main(int argc, char const *argv[])
{
    int n, y, first, last;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    cin >> y;
    for (int i = 0; i < n; i++)
    {
        if (v[i] == y)
        {
            first = i;
            break;
        }
    }
    for (int i = n - 1; i > 0; i--)
    {
        if (v[i] == y)
        {
            last = i;
            break;
        }
    }
    cout << first << " " << last;
    return 0;
}
