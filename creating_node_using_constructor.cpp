#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int value;
    Node* next;
    Node(int value)
    {
        this->value=value;
        this->next=NULL;
    }
};
int main()
{
    Node a(30),b(60),c(10),d(40);
    a.next = &c;
    b.next = &d;
    c.next = &b;
    cout<<a.value<<endl;
    cout<<a.next->value<<endl;
    cout<<a.next->next->value<<endl;
    cout<<a.next->next->next->value<<endl;


    
    return 0;
}
