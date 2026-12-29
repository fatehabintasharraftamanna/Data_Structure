#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int st[1000], q[1000];
    int top = -1;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        st[++top] = x;
    }

    int front = 0, rear = -1;
    for (int i = 0; i < m; i++)
    {
        int x;
        cin >> x;
        q[++rear] = x;
    }

    if (n != m)
    {
        cout << "NO";
        return 0;
    }

    while (top != -1)
    {
        if (st[top] != q[front])
        {
            cout << "NO";
            return 0;
        }
        top--;
        front++;
    }

    cout << "YES";

    return 0;
}