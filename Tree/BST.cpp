#include<iostream>
#include<queue>
using namespace std;
class node{
    public :
    int data;
    node*left;
    node*right;
    node(int d)
    {
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }

};
node* insert(node*root,int data)
{
    if(root==NULL)
    {
        root=new node(data);
        return root;
    }
    // it will go in right subtree
    if(data>root->data)
    {
        root->right=insert(root->right,data);
    }
    else{
        root->left=insert(root->left,data);
    }
    return root;
}
void levelOrderTraversal(node*&root)
{
    queue<node*>q;
    q.push(root);
    // seperator
    q.push(NULL);
    while(!q.empty())
    {
        node*temp=q.front();
        q.pop();
        if(temp==NULL)
        {
            cout<<endl;
            if(!q.empty())
            {
            q.push(NULL);
            }
        }
        else{
            cout<<temp->data<<" ";
            if(temp->left)
            {
                q.push(temp->left);
            }
            if(temp->right)
            {
                q.push(temp->right);
            }
        }
    }

}
node*minival(node*root)
{
  // always get the minimum value from the left subtree 
  node* temp=root;
  while(temp->left!=NULL)
    {
      temp=temp->left;
    }
  return temp;
}
void input(node*&root)
{
    int n;
    cin>>n;
    while(n!=-1)
    {
        root=insert(root,n);
        cin>>n;
    }
}
node*deleteFromBST(node*root,int val)
{
  // base case 
  if(root==NULL)
  {
    return root;
  }
  if(root->data==val)
  {
    // now the cases
    // 0 child : leaf node 
    if(root->left==NULL && root->right==NULL)
    {
      delete root;
      return nullptr;
    }
    
    // 1 child  
    // left child 
    if(root->left!=NULL && root->right==NULL)
    {
      node*temp=root->left;
      delete root;
      return temp;
    }
    // right child 
    if(root->left==NULL && root->right!=NULL)
    {
      node*temp=root->right;
      delete root;
      return temp;
    }
    // 2 child 
    if(root->left!=NULL && root->right!=NULL)
    {
      int mini=minival(root->right)->data;
      // update the value of the root
      root->data=mini;
      // delete the the mini's node
      root->right=deleteFromBST(root->right, mini);
      return root;
      
    }
    
  }
  else if(root->data>val)
  {
    root->left=deleteFromBST(root->left,  val);
    return root ;
  }
  else{
    root->right=deleteFromBST(root->right, val);
    return root;
  }
}
  
int main()
{
    node*root=NULL;
    cout<<"Insert the data for bst "<<endl;
    input(root);
    levelOrderTraversal(root);
    cout<<endl;
  deleteFromBST(root, 10);
    levelOrderTraversal(root);

}
