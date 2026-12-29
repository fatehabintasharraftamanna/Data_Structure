#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left;
    Node *right;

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

    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node* p = q.front();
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

long long sum = 0;

void dfs(Node* root)
{
    if (root == NULL)
        return;

  
    if (!(root->left == NULL && root->right == NULL))
    {
        sum += root->val;
    }

    dfs(root->left);
    dfs(root->right);
}

int main()
{
    Node* root = input_tree();

    dfs(root);

    cout << sum << endl;

    return 0;
}