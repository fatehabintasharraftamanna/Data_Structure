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
    Node* head = NULL;
    Node* tail = NULL;

    int x;
    
    while(cin >> x && x != -1)
    {
        Node* newNode = new Node(x);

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

    Node* i = head;

    while(i != NULL)
    {
        Node* temp = i;

        while(temp->next != NULL)
        {
            if(temp->next->val == i->val)
            {
                Node* deleteNode = temp->next;

                temp->next = temp->next->next;

                if(deleteNode == tail)
                    tail = temp;

                delete deleteNode;
            }
            else
            {
                temp = temp->next;
            }
        }

        i = i->next;
    }

    Node* print = head;

    while(print != NULL)
    {
        cout << print->val << " ";
        print = print->next;
    }

    return 0;
}