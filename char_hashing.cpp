#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<char> arr(n);
    int hash[26] = {0};

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        hash[arr[i] - 'a']++;
    }

    int q;
    cin >> q;
    while (q--)
    {
        char ch;
        cin >> ch;
        cout << hash[ch - 'a'] << '\n';
    }

    return 0;
}