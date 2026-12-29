#include <iostream>
#include <queue>

using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;

    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* input_tree() {
    int val;
    if (!(cin >> val)) return NULL;
    if (val == -1) return NULL;

    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* p = q.front();
        q.pop();

        int l, r;
        if (cin >> l) {
            if (l != -1) {
                p->left = new Node(l);
                q.push(p->left);
            }
        }
        if (cin >> r) {
            if (r != -1) {
                p->right = new Node(r);
                q.push(p->right);
            }
        }
    }
    return root;
}

void PrintLeft(Node* root) {
    if (root == NULL) return;
    PrintLeft(root->left);
    if (root->left == NULL && root->right != NULL) {
        PrintLeft(root->right);
    }
    cout << root->val << " ";
}

void PrintRight(Node* root) {
    if (root == NULL) return;
    cout << root->val << " ";
    PrintRight(root->right);
    if (root->right == NULL && root->left != NULL) {
        PrintRight(root->left);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Node* root = input_tree();
    if (root == NULL) return 0;

    if (root->left != NULL) {
        PrintLeft(root->left);
    }
    cout << root->val << " ";
    if (root->right != NULL) {
        PrintRight(root->right);
    }
    cout << "\n";

    return 0;
}