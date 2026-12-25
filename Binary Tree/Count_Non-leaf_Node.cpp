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
    cout<<"Enter Data( -1 for NULL)";
    cin>>value;
    if(value==-1)
    {
        return NULL;
    }
    Node* root=new Node(value);
    cout<<"Enter Leftchild :"<<value<<endl;
    root->left=createTree();
    cout<<"Enter Rightchild: "<<value<<endl;
    root->right=createTree();
    return root;
}
int countNonleaf(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    if(root->left==NULL && root->right==NULL)
    {
        return 0;
    }
    int leftCount=countNonleaf(root->left);
    int rightCount=countNonleaf(root->right);
    return leftCount+rightCount+1;
}
int main()
{
    Node* root=createTree();
    cout<<"\n Count Non Leaf Binary Tree: \n"<<countNonleaf(root)<<endl;
}