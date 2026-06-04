#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class TreeNode{
public:
    int data;
    TreeNode* left;
    TreeNode* right;
    int cnt;

    TreeNode(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
        this->cnt = 1; } };

class BST{
public:
    TreeNode* root;

    BST() {
        root = NULL;}

    TreeNode* get_min(TreeNode* root) {
        while (root->left != NULL) {
            root = root->left;
        }
        return root;}

    void insert(int val) {
        root = _insert(root, val);}

    TreeNode* _insert(TreeNode* root, int val) {
        if (root == NULL) {
            return new TreeNode(val);}
        if (val < root->data) {
            root->left = _insert(root->left, val);
        } else if (val > root->data) {
            root->right = _insert(root->right, val);
        } else {
            root->cnt += 1;}
        return root; }

    void delete_node(int val) {
        TreeNode* temp = find(val);
        if (temp == NULL) {
            return;
        } else if (temp->cnt > 1) {
            temp->cnt -= 1;
        } else if (temp == root && temp->right == NULL && temp->left == NULL) {
            root = NULL;
        } else {
            root = _delete_node(root, val); } }

    TreeNode* _delete_node(TreeNode* root, int data) {
        if (root == NULL) {
            return NULL;}
        if (root->data > data) {
            root->left = _delete_node(root->left, data);
            return root;
        } else if (root->data < data) {
            root->right = _delete_node(root->right, data);
            return root;
        } else {
            if (root->left == NULL && root->right == NULL) {
                return NULL;
            } else if (root->right == NULL) {
                return root->left;
            } else if (root->left == NULL) {
                return root->right;
            } else {
                TreeNode* temp = get_min(root->right);
                root->data = temp->data;
                root->cnt = temp->cnt;
                root->right = _delete_node(root->right, temp->data);
                return root; } } }

    TreeNode* find(int key) {
        return find_node(root, key); }

    TreeNode* find_node(TreeNode* root, int key) {
        if (root == NULL || root->data == key) {
            return root; } 
        if (key < root->data) {
            return find_node(root->left, key);
        } else {
            return find_node(root->right, key); } }

    void solve(string s, int val) {
        if (s == "insert") {
            insert(val);
        } else if (s == "delete") {
            delete_node(val);
        } else {
            TreeNode* temp = find(val);
            if (temp == NULL) {
                cout << 0 << endl;
            } else {
                cout << temp->cnt << endl; } } } };

int main(){

    int n;
    cin >> n;

    BST bst;
    string command;
    int value;

    for(int i = 0; i < n; i++){
        cin >> command >> value;
        bst.solve(command, value); }

    return 0;
}
