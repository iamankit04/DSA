
// Problem: Reverse singly linked list (iterative and recursive)
// Time: O(n) Space: O(1) iterative, O(n) recursive stack

#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v): val(v), next(nullptr) {}
};

Node* reverse_iterative(Node* head){
    Node *prev=nullptr, *cur=head;
    while(cur){
        Node* nx = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nx;
    }
    return prev;
}

Node* reverse_recursive(Node* head){
    if(!head || !head->next) return head;
    Node* p = reverse_recursive(head->next);
    head->next->next = head;
    head->next = nullptr;
    return p;
}

// Helper to create and print
Node* make_list(const vector<int>& v){
    Node* dummy=new Node(0);
    Node* t = dummy;
    for(int x:v) t->next = new Node(x), t=t->next;
    Node* head = dummy->next;
    delete dummy;
    return head;
}

void print_list(Node* head){
    while(head){ cout<<head->val<<" "; head=head->next;}
    cout<<"\n";
}

int main(){
    Node* h = make_list({1,2,3,4,5});
    print_list(h);
    h = reverse_iterative(h);
    print_list(h);
    h = reverse_recursive(h);
    print_list(h);
    return 0;
}
