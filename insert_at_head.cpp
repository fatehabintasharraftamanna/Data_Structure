#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int value;
    Node *next;
    Node(int value)
    {
        this->value = value;
        this->next = NULL;
    }
};
void insert_at_head_node(Node* &head,int value)
{
    Node* newnode=new Node(value);
    newnode->next=head;
    head=newnode;
}
void print_linked_list(Node* head)
{
  Node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->value<<endl;
        temp=temp->next;
    }
}
int main()
{
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    Node *c = new Node(40);
    head->next=a;
    a->next=b;
    b->next=c;
    insert_at_head_node(head,100);
    print_linked_list(head);

    return 0;
}
