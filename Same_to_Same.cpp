#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node* next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

int main()
{
    Node* head1 = NULL;
    Node* tail1 = NULL;

    Node* head2 = NULL;
    Node* tail2 = NULL;

    int x;

    while(cin >> x && x != -1)
    {
        Node* newNode = new Node(x);

        if(head1 == NULL)
        {
            head1 = newNode;
            tail1 = newNode;
        }
        else
        {
            tail1->next = newNode;
            tail1 = newNode;
        }
    }

    while(cin >> x && x != -1)
    {
        Node* newNode = new Node(x);

        if(head2 == NULL)
        {
            head2 = newNode;
            tail2 = newNode;
        }
        else
        {
            tail2->next = newNode;
            tail2 = newNode;
        }
    }

    Node* temp1 = head1;
    Node* temp2 = head2;

    while(temp1 != NULL && temp2 != NULL)
    {
        if(temp1->val != temp2->val)
        {
            cout << "NO" << endl;
            return 0;
        }

        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    if(temp1 != NULL || temp2 != NULL)
        cout << "NO" << endl;
    else
        cout << "YES" << endl;

    return 0;
}