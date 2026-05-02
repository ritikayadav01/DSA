#include<iostream>
#include<queue>

using namespace std;
class node
{
    public:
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

node* buildTree(node* &root)
{
    int data;
    cout<<"Enter the data: "<<endl;
    cin>>data;
    root=new node(data);
    if(data==-1)
    {
        return NULL;
    }
    cout<<"Enter the data for the left of "<<data<<endl;
    root->left=buildTree(root->left);
    cout<<"Enter the data for the right of "<<data<<endl;
    root->right=buildTree(root->right);
    return root;

}
void levelOrderTraversal(node*&root)
{
    // using queue 
    queue<node*>q;
    //intially push the root elemnt in the queue 
    q.push(root);
    // use a seperator for the level order traversal 
    q.push(NULL);
    //traverse the queue
    while(!q.empty())
    {
        node*temp=q.front();
        q.pop();
        if(temp==NULL)
        {
            cout<<endl;
            if(!q.empty())
            {
                // use another seperator if there is more to traverse  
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
//inorder traversal 
void inorder(node*&root)
{
    // base condition 
    if(root==NULL)
    {
        return ;
    }
    // left root right;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);

}
void preorder(node*&root)
{
    if(root==NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(node*&root)
{
    if(root==NULL)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";


}
void buildFromLevelOrder(node* &root)
{
    // build from queue 
    queue<node*>q;
    int data;
    cout<<"enter the root data"<<endl;
    cin>>data;
    root=new node(data);
    q.push(root);
    while(!q.empty())
    {
        node*temp=q.front();
        q.pop();
        
        // enter the left data 
        int leftdata;
        cout<<"enter the left data for "<<temp->data;
        cin>>leftdata;
        if(leftdata!=-1)
        {
            temp->left=new node(leftdata);
            q.push(temp->left);
        }
        int rightdata;
        cout<<"Enter the rigth data for "<<temp->data;
        cin>>rightdata;
        if(rightdata!=-1)
        {
            temp->right=new node(rightdata);
            q.push(temp->right);
        }

    }


}
int main()
{
    node* root=(NULL);
    // root=buildTree(root);
    buildFromLevelOrder(root);

    // 5 3 1 -1 -1 7 -1 -1 6 2 -1 -1 -1
    levelOrderTraversal(root);
    // inorder(root);
    // cout<<endl;
    // postorder(root);
    // cout<<endl;
    // preorder(root);



}