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
    cout<<"Enter Leftchild: "<<endl;
    root->left=createTree();
    cout<<"Enter Rightchild: "<<endl;
    root->right=createTree();
    return root;
}
int sumTree(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftsum=sumTree(root->left);
    int rightsum=sumTree(root->right);
    return root->data+leftsum+rightsum;
}
int main(){
    Node* root=createTree();
    cout<<"\n Sum of Binary Tree\n"<<sumTree(root)<<endl;
}