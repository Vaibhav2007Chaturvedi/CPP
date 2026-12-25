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
    cout<<"Enter LeftChild"<<endl;
    root->left=createTree();
    cout<<"Enter Right Child"<<endl;
    root->right=createTree();
    return root;
}
int countleaf(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    if(root->left==NULL && root->right==NULL)
    {
        return 1;
    }
    int leftcount=countleaf(root->left);
    int rightcount=countleaf(root->right);
    return leftcount+rightcount;
}
int main(){
    Node* root=createTree();
    cout<<"\n Leaf Count of Binary Tree\n"<<countleaf(root)<<endl;
}