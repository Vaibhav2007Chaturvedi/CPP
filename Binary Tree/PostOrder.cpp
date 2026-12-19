#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int value)
    {
        data=value;
        left=NULL;
        right=NULL;
    }
};
Node* createTree()
{
    int value;
    cout<<"Enter Data(-1 For NULL)";
    cin>>value;
    if(value==-1)
    {
        return NULL;
    }
    Node* root=new Node(value);
    cout<<"Enter Left Child"<<value<<endl;
    root->left=createTree();
    cout<<"Enter Right Child"<<value<<endl;
    root->right=createTree();
    return root;
}
void PostOrder(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    PostOrder(root->left);
    PostOrder(root->right);
    cout<<root->data<<endl;
}
int main(){
    Node* root=createTree();
    cout<<"\n PostOrder Binary Tree\n";
    PostOrder(root);
    return 0;
}