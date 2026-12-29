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

    Node *root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;

        Node *leftNode, *rightNode;

        if (l == -1)
            leftNode = NULL;
        else
            leftNode = new Node(l);

        if (r == -1)
            rightNode = NULL;
        else
            rightNode = new Node(r);

        p->left = leftNode;
        p->right = rightNode;

        if (leftNode != NULL)
            q.push(leftNode);

        if (rightNode != NULL)
            q.push(rightNode);
    }

    return root;
}

int main()
{
    Node *root = input_tree();

    int x;
    cin >> x;

    queue<pair<Node*, int>> q;
    q.push({root, 0});

    bool found = false;

    while (!q.empty())
    {
        Node *curr = q.front().first;
        int level = q.front().second;
        q.pop();

        if (level == x)
        {
            cout << curr->val << " ";
            found = true;
        }

        if (curr->left != NULL)
            q.push({curr->left, level + 1});

        if (curr->right != NULL)
            q.push({curr->right, level + 1});
    }

    if (!found)
        cout << "Invalid";

    return 0;
}