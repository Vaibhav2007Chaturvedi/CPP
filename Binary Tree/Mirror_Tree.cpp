#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* right;
    Node* left;
    Node(int value)
    {
        data=value;
        right=NULL;
        left=NULL;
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
    cout<<"Enter Leftchild: "<<value<<endl;
    root->left=createTree();
    cout<<"Enter Rightchild: "<<value<<endl;
    root->right=createTree();
    return root;
}
Node* MirrorTree(Node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    Node* temp=root->left;
    root->left=root->right;
    root->right=temp;
    MirrorTree(root->left);
    MirrorTree(root->right);
    return root;
}
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = createTree();

    cout << "\nOriginal Tree (Inorder): ";
    inorder(root);

    root = MirrorTree(root);

    cout << "\nMirror Tree (Inorder): ";
    inorder(root);
    cout << endl;

    return 0;
}
