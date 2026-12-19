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
    cout<<"Enter Data (-1 for NULL)";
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
void InOrder(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    InOrder(root->left);
    cout<<root->data<<endl;
    InOrder(root->right);
}
int main(){
    Node* root=createTree();
    cout<<"\nInOrder Binary Tree\n";
    InOrder(root);
}