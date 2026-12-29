#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left, *right;

    Node(int val)
    {
        this->val = val;
        left = NULL;
        right = NULL;
    }
};

Node* input_tree()
{
    int val;
    cin >> val;

    if (val == -1)
        return NULL;

    Node *root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;

        if (l != -1)
        {
            p->left = new Node(l);
            q.push(p->left);
        }

        if (r != -1)
        {
            p->right = new Node(r);
            q.push(p->right);
        }
    }

    return root;
}

int countNode(Node *root)
{
    if (root == NULL)
        return 0;

    return 1 + countNode(root->left) + countNode(root->right);
}

int height(Node *root)
{
    if (root == NULL)
        return -1;

    return 1 + max(height(root->left), height(root->right));
}

int main()
{
    Node *root = input_tree();

    int cnt = countNode(root);
    int h = height(root);

    int total = (1 << (h + 1)) - 1;

    if (cnt == total)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}