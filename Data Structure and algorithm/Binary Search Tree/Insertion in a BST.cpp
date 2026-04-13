#include<bits/stdc++.h>

using namespace std;

class TreeNode{
    public:
    int key;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int item){
        key=item;
        this->left=nullptr;
        this->right=nullptr;


    }
};


TreeNode* insertintoBST(TreeNode* root, int val){
    if(root==nullptr)return new TreeNode(val);
    TreeNode* cur=root;
    while(true){
    if(cur->key<=val){
        if(cur->right!=nullptr)cur=cur->right;
        else{
            cur->right=new TreeNode(val);
            break;
        }

    }

    else{
        if(cur->left!=nullptr)cur=cur->left;
        else{
            cur->left=new TreeNode(val);
            break;
        }

    }
}

    return root;


}

void inorder(TreeNode* root){
    if(root!=nullptr){
        inorder(root->left);
        cout<<root->key<<" ";
        inorder(root->right);
    }


}


int main(){
    int n;
    cout<<"Enter the number of nodes you want to add to make the tree "<<endl;
    cin>>n;
    int r;
    cout<<"Enter the value of the node : ";
    cin>>r;
    TreeNode* root=new TreeNode(r);
    n--;
    while(n--){
        cout<<"Enter the value of the node : ";
        cin>>r;
        root=insertintoBST(root,r);
    }

    inorder(root);






}

