#include <iostream>
#include <climits>
using namespace std;

struct Node
{
    int val;
    Node* next;
};

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    int x;
    while(cin >> x && x != -1)
    {
        Node* newNode = new Node;

        newNode->val = x;
        newNode->next = NULL;

        if(head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    int mx = INT_MIN;
    int mn = INT_MAX;

    Node* temp = head;

    while(temp != NULL)
    {
        if(temp->val > mx)
            mx = temp->val;

        if(temp->val < mn)
            mn = temp->val;

        temp = temp->next;
    }

    cout << mx - mn << endl;

    return 0;
}