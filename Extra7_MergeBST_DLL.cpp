#include <bits/stdc++.h>
using namespace std;
struct Node { int data; Node *left,*right; Node(int x):data(x),left(NULL),right(NULL){} };
Node* insert(Node* r,int x){if(!r)return new Node(x); if(x<r->data)r->left=insert(r->left,x); else if(x>r->data)r->right=insert(r->right,x); return r;}
void inorder(Node* r){if(r){inorder(r->left);cout<<r->data<<" ";inorder(r->right);}}
Node* sample(){Node* r=NULL; for(int x:{50,30,70,20,40,60,80})r=insert(r,x);return r;}
Node* readTree(){int n;cin>>n; if(n<=0)return NULL;vector<int>a(n);for(int &x:a)cin>>x;if(a[0]==-1)return NULL;Node* r=new Node(a[0]);queue<Node*>q;q.push(r);int i=1;while(!q.empty()&&i<n){Node* t=q.front();q.pop();if(a[i]!=-1){t->left=new Node(a[i]);q.push(t->left);}i++;if(i<n){if(a[i]!=-1){t->right=new Node(a[i]);q.push(t->right);}i++;}}return r;}
void collect(Node*r,vector<int>&a){if(r){collect(r->left,a);a.push_back(r->data);collect(r->right,a);}}int main(){Node*a=NULL,*b=NULL;for(int x:{20,10,30,25,100})a=insert(a,x);for(int x:{50,5,70})b=insert(b,x);vector<int>v;collect(a,v);collect(b,v);sort(v.begin(),v.end());Node*head=NULL,*tail=NULL;for(int x:v){Node*t=new Node(x);t->left=tail;if(tail)tail->right=t;else head=t;tail=t;}for(Node*t=head;t;t=t->right)cout<<t->data<<" <-> ";cout<<"null";}
