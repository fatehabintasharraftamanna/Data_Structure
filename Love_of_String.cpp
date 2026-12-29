#include <bits/stdc++.h>
using namespace std;

class Solve
{
public:
    string s_tStr(int n, int k, string str)
    {
        string ch = str.substr(0, k);

        sort(ch.begin(), ch.end());

        for(int i = 0; i < k; i++)
        {
            str[i] = ch[i];
        }

        return str;
    }
};

int main()
{
    int n, k;
    cin >> n >> k;

    string str;
    cin >> str;

    Solve obj;

    cout << obj.s_tStr(n, k, str) << endl;

    return 0;
}