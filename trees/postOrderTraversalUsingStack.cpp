#include<bits/stdc++.h>
using namespace std;
class TreeNode{
    public:
        int data;
        TreeNode* left;
        TreeNode* right;
    TreeNode(int data1){
        data=data1;
        left=NULL;
        right=NULL;
    }
};
vector<int> postOrderTraversalUsingStack(TreeNode* root){
    stack<TreeNode*> st;
    vector<int> ans;
    TreeNode* curr=root;
    TreeNode* lastVisited=NULL;
    while(curr!=NULL || !st.empty()){
        if(curr!=NULL){
            st.push(curr);
            curr=curr->left;
        }
        else{
            TreeNode* temp=st.top();
            if(temp->right!=NULL && lastVisited!=temp->right){
                curr=temp->right;
            }
            else{
                ans.push_back(temp->data);
                lastVisited=temp;
                st.pop();
            }
        }
    }
    return ans;
}
int main(){
    TreeNode* root=new TreeNode(1);
    root->left=new TreeNode(2);
    root->right=new TreeNode(3);
    root->left->left=new TreeNode(4);
    root->left->right=new TreeNode(5);
    root->left->left->right=new TreeNode(8);
    root->right->left=new TreeNode(6);
    root->right->right=new TreeNode(7);
    root->right->left->left=new TreeNode(9);
    root->right->left->right=new TreeNode(10);

    vector<int> result=postOrderTraversalUsingStack(root);
    for(int i: result){
        cout<<i<<" ";
    }
    return 0;
}