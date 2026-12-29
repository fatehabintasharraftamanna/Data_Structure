#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    string val;
    Node* next;
    Node* prev;

    Node(string val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    string s;

    while (cin >> s && s != "end")
    {
        Node* newNode = new Node(s);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    int Q;
    cin >> Q;

    Node* current = head;

    while (Q--)
    {
        string command;
        cin >> command;

        if (command == "visit")
        {
            string address;
            cin >> address;

            Node* temp = head;
            bool found = false;

            while (temp != NULL)
            {
                if (temp->val == address)
                {
                    current = temp;
                    cout << current->val << endl;
                    found = true;
                    break;
                }
                temp = temp->next;
            }

            if (!found)
            {
                cout << "Not Available" << endl;
            }
        }
        else if (command == "next")
        {
            if (current->next != NULL)
            {
                current = current->next;
                cout << current->val << endl;
            }
            else
            {
                cout << "Not Available" << endl;
            }
        }
        else if (command == "prev")
        {
            if (current->prev != NULL)
            {
                current = current->prev;
                cout << current->val << endl;
            }
            else
            {
                cout << "Not Available" << endl;
            }
        }
    }

    return 0;
}