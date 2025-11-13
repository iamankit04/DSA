
// Problem: Binary Tree traversals (preorder, inorder, postorder, level-order)
// Implementations using recursion and iterative (stack/queue) where applicable.
// Time: O(n) Space: O(n)

#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val; Node *l,*r;
    Node(int v): val(v), l(nullptr), r(nullptr){}
};

void preorder(Node* root){
    if(!root) return;
    cout<<root->val<<" ";
    preorder(root->l);
    preorder(root->r);
}

void inorder(Node* root){
    if(!root) return;
    inorder(root->l);
    cout<<root->val<<" ";
    inorder(root->r);
}

void postorder(Node* root){
    if(!root) return;
    postorder(root->l);
    postorder(root->r);
    cout<<root->val<<" ";
}

vector<int> levelorder(Node* root){
    vector<int> ans;
    if(!root) return ans;
    queue<Node*> q; q.push(root);
    while(!q.empty()){
        Node* t=q.front(); q.pop();
        ans.push_back(t->val);
        if(t->l) q.push(t->l);
        if(t->r) q.push(t->r);
    }
    return ans;
}

int main(){
    Node* root = new Node(1);
    root->l = new Node(2);
    root->r = new Node(3);
    root->l->l = new Node(4);
    preorder(root); cout<<"\n";
    inorder(root); cout<<"\n";
    postorder(root); cout<<"\n";
    for(int x: levelorder(root)) cout<<x<<" ";
    cout<<"\n";
    return 0;
}
