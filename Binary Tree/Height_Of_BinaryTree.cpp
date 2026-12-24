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
    cout<<"Enter Right Child"<<endl;
    root->right=createTree();

    return root;
}
int height(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftheight=height(root->left);
    int rightheight=height(root->right);
    if(leftheight>rightheight)
    {
        return leftheight+1;
    }
    else
    {
        return rightheight+1;
    }
}
int main()
{
    Node* root=createTree();
    cout<<"\n Height Binary Tree: \n"<<height(root)<<endl;
}