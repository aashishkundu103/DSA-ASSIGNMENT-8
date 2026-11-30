#include <bits/stdc++.h>
using namespace std;
struct Node { int data; Node *left,*right; Node(int x):data(x),left(NULL),right(NULL){} };
Node* insert(Node* r,int x){if(!r)return new Node(x); if(x<r->data)r->left=insert(r->left,x); else if(x>r->data)r->right=insert(r->right,x); return r;}
void inorder(Node* r){if(r){inorder(r->left);cout<<r->data<<" ";inorder(r->right);}}
Node* sample(){Node* r=NULL; for(int x:{50,30,70,20,40,60,80})r=insert(r,x);return r;}
Node* readTree(){int n;cin>>n; if(n<=0)return NULL;vector<int>a(n);for(int &x:a)cin>>x;if(a[0]==-1)return NULL;Node* r=new Node(a[0]);queue<Node*>q;q.push(r);int i=1;while(!q.empty()&&i<n){Node* t=q.front();q.pop();if(a[i]!=-1){t->left=new Node(a[i]);q.push(t->left);}i++;if(i<n){if(a[i]!=-1){t->right=new Node(a[i]);q.push(t->right);}i++;}}return r;}
vector<Node*> generate(int l,int h){if(l>h)return {NULL};vector<Node*>ans;for(int i=l;i<=h;i++){auto a=generate(l,i-1),b=generate(i+1,h);for(Node*x:a)for(Node*y:b){Node*r=new Node(i);r->left=x;r->right=y;ans.push_back(r);}}return ans;}void print(Node*r){queue<Node*>q;q.push(r);vector<string>a;while(!q.empty()){Node*t=q.front();q.pop();if(!t)a.push_back("null");else{a.push_back(to_string(t->data));q.push(t->left);q.push(t->right);}}while(!a.empty()&&a.back()=="null")a.pop_back();cout<<"[";for(int i=0;i<(int)a.size();i++){if(i)cout<<",";cout<<a[i];}cout<<"]\n";}int main(){int n=3;for(Node*r:generate(1,n))print(r);}
