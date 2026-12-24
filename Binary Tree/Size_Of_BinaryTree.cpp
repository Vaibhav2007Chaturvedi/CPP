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
    cout<<"Enter Left Child"<<endl;
    root->left=createTree();
    cout<<"Enter Right Child"<<endl;
    root->right=createTree();
    return root;
}
int size(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftsize=size(root->left);
    int rightsize=size(root->right);
    return leftsize+rightsize+1;
}
int main(){
    Node* root=createTree();
    cout<<"\n Size of Binary Tree: \n"<<size(root)<<endl;
}