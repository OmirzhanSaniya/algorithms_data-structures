#include <iostream>
#include <vector>

using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(NULL), right(NULL) {} };

TreeNode* insert(TreeNode* root, int val){
    if (root == NULL) {
        return new TreeNode(val);
    }
    if (val < root->val) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root; }

TreeNode* findNode(TreeNode* root, int k){
    if (root == NULL || root->val == k) {
        return root;
    }
    if (k < root->val) {
        return findNode(root->left, k);
    } else {
        return findNode(root->right, k); } }

void preOrderTraversal(TreeNode* node){
    if (node == NULL) {
        return;
    }
    cout << node->val << " "; 
    preOrderTraversal(node->left); 
    preOrderTraversal(node->right); }

int main(){

    int n; 
    cin >> n;

    TreeNode* root = NULL;
    vector<int> gifts(n);

    for(int i = 0; i < n; ++i){
        cin >> gifts[i];
        root = insert(root, gifts[i]); }

    int k; 
    cin >> k;

    TreeNode* kNode = findNode(root, k);
    
    if(kNode != NULL){
        preOrderTraversal(kNode);
        cout << endl;  }

    return 0;
}