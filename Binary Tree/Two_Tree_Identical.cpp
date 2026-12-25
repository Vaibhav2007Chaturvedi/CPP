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
bool IsIdentical(Node* root1,Node* root2)
{
    if(root1==NULL && root2==NULL)
    {
        return true;
    }
    if(root1==NULL || root2==NULL)
    {
        return false;
    }
    if(root1->data!=root2->data)
    {
        return false;
    }
    return IsIdentical(root1->left,root2->left) && IsIdentical(root1->right,root2->right);
}
int main(){
    Node* root1=new Node(1);
    root1->left=new Node(2);
    root1->right=new Node(3);

    Node* root2=new Node(1);
    root2->left=new Node(2);
    root2->right=new Node(3);

    if(IsIdentical(root1,root2))
    {
        cout<<"Tree Are Identical"<<endl;
    }
    else
    {
        cout<<"Tree are not Identical"<<endl;
    }
}