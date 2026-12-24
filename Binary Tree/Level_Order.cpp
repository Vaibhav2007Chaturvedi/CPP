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
    cout<<"Enter Left Child"<<value<<endl;
    root->left=createTree();
    cout<<"Enter Right Child"<<value<<endl;
    root->right=createTree();
    return root;
}
int Height(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftHeight=Height(root->left);
    int rightHeight=Height(root->right);
    if(leftHeight>rightHeight)
    {
        return leftHeight+1;
    }
    return rightHeight+1;
}

//Print Nodes at Given Level
void printlevel(Node* root,int level)
{
    if(root==NULL)
    {
        return;
    }
    if(level==1)
    {
        cout<<root->data<<" ";
        return;
    }
    printlevel(root->left,level-1);
    printlevel(root->right,level-1);
}

// level order without queue
void levelorder(Node* root)
{
    int h=height(root);
    for(int i=1;i<=h;i++)
    {
        printlevel(root,i)
    }
}
int main()
{
    Node* root=createTree();
    cout<<"\n Level Order Traversal Binary Tree\n";
    levelorder(root);
}