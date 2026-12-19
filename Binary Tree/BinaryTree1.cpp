#include<iostream>
using namespace std;
class Node{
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
// Function to Create Binary Tree
Node* createTree()
{
    int value;
    cout<<"Enter data(-1 for NULL)";
    cin>>value;
    if(value==-1)
    {
        return NULL;
    }
    Node* root=new Node(value);
    cout<<"Enter a left Child"<<value<<endl;
    root->left=createTree();

    cout<<"Enter a right Child"<<value<<endl;
    root->right=createTree();

    return root;
}

// Function To Print Tree Structure
void printTree(Node* root,int space=0)
{
    if(root==NULL)
    {
        return;
    }
    space+=5;
    
    // Right Subtree
    printTree(root->right,space);
    cout<<endl;

    for(int i=5;i<space;i++)
    {
        cout<<" ";
    }
    cout<<root->data<<endl;

    //Left Subtree
    printTree(root->left,space);
}

int main(){
    Node* root=createTree();
    cout<<"\nBinary Tree Structue\n";
    printTree(root);
    return 0;
}