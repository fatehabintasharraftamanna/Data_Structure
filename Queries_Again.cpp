#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int val)
    {
        this->val = val;
        next = NULL;
        prev = NULL;
    }
};

void printLeft(Node *head)
{
    cout << "L -> ";
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

void printRight(Node *tail)
{
    cout << "R -> ";
    Node *temp = tail;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->prev;
    }
    cout << endl;
}

int main()
{
    int q;
    cin >> q;

    Node *head = NULL;
    Node *tail = NULL;

    while (q--)
    {
        int x, v;
        cin >> x >> v;

        
        int sz = 0;
        Node *temp = head;
        while (temp != NULL)
        {
            sz++;
            temp = temp->next;
        }

        if (x > sz)
        {
            cout << "Invalid" << endl;
            continue;
        }

        Node *newNode = new Node(v);

        
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        
        else if (x == 0)
        {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
       
        else if (x == sz)
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    
        else
        {
            temp = head;
            for (int i = 0; i < x - 1; i++)
            {
                temp = temp->next;
            }

            newNode->next = temp->next;
            newNode->prev = temp;

            temp->next->prev = newNode;
            temp->next = newNode;
        }

        printLeft(head);
        printRight(tail);
    }

    return 0;
}