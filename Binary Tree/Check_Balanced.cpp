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
    cout<<"Enter Leftchild : "<<value<<endl;
    root->left=createTree();
    cout<<"Enter Rightchild: "<<value<<endl;
    root->right=createTree();

    return root;
}
int checkheight(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftheight=checkheight(root->left);
    if(leftheight==-1)
    {
        return -1;
    }
    int rightheight=checkheight(root->right);
    if(rightheight==-1)
    {
        return -1;
    }
    int diff;
    if(leftheight>rightheight)
    {
        diff=leftheight-rightheight;
    }
    else
    {
        diff=rightheight-leftheight;
    }
    if(diff>1)
    {
        return -1;
    }
    if(leftheight>rightheight)
    {
        return 1+leftheight;
    }
    else
    {
        return 1+rightheight;
    }
}
bool isBalanced(Node* root)
{
    return checkheight(root)!=-1;
}
int main(){
    Node* root=createTree();
    cout<<"\n Check Balanced Binary Tree: \n";
    if(isBalanced(root))
    {
        cout<<"The binary tree is height-balanced";
    }
    else
    {
        cout<<"The binary tree is not height-balanced";
    }
}