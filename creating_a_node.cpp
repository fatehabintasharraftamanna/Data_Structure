#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int value;
    Node* next;
};
int main()
{
    Node a,b,c,d;
    a.value=30;
    b.value=60;
    c.value=10;
    d.value=40;

    a.next = &c;
    b.next = &d;
    c.next = &b;
    d.next = NULL;
    cout<<a.value<<endl;
    cout<<a.next->value<<endl;
    cout<<a.next->next->value<<endl;
    cout<<a.next->next->next->value<<endl;


    
    return 0;
}