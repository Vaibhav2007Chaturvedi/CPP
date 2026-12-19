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
    cout<<"Enter Data(-1 for NULL)";
    cin>>value;
    if(value==-1)
    {
        return NULL;
    }
    Node* root=new Node(value);
    cout<<"Enter a left Child"<<value<<endl;
    root->left=createTree();
    cout<<"Enter a Right Child"<<value<<endl;
    root->right=createTree();
    return root;
}
void preorder(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    cout<<root->data<<endl;
    preorder(root->left);
    preorder(root->right);
}

int main()
{
    Node* root=createTree();
    cout<<"\nPreOrder Binary Tree\n";
    preorder(root);

    
    return 0;
}