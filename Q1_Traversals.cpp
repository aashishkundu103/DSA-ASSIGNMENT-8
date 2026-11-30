#include <bits/stdc++.h>
using namespace std;
struct Node { int data; Node *left,*right; Node(int x):data(x),left(NULL),right(NULL){} };
Node* insert(Node* r,int x){if(!r)return new Node(x); if(x<r->data)r->left=insert(r->left,x); else if(x>r->data)r->right=insert(r->right,x); return r;}
void inorder(Node* r){if(r){inorder(r->left);cout<<r->data<<" ";inorder(r->right);}}
Node* sample(){Node* r=NULL; for(int x:{50,30,70,20,40,60,80})r=insert(r,x);return r;}
Node* readTree(){int n;cin>>n; if(n<=0)return NULL;vector<int>a(n);for(int &x:a)cin>>x;if(a[0]==-1)return NULL;Node* r=new Node(a[0]);queue<Node*>q;q.push(r);int i=1;while(!q.empty()&&i<n){Node* t=q.front();q.pop();if(a[i]!=-1){t->left=new Node(a[i]);q.push(t->left);}i++;if(i<n){if(a[i]!=-1){t->right=new Node(a[i]);q.push(t->right);}i++;}}return r;}
void pre(Node*r){if(r){cout<<r->data<<" ";pre(r->left);pre(r->right);}} void post(Node*r){if(r){post(r->left);post(r->right);cout<<r->data<<" ";}} int main(){Node*r=sample();cout<<"Preorder: ";pre(r);cout<<"\nInorder: ";inorder(r);cout<<"\nPostorder: ";post(r);}
