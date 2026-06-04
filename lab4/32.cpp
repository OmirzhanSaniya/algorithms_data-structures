#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

class TreeNode{
public:
    TreeNode* left;
    TreeNode* right;
    int data;

    TreeNode(int data) : data(data), left(NULL), right(NULL) {}};

class A {
private:
    TreeNode* root;

public:
    A() : root(NULL) {}

    void insert(int val){
        root = insert(root, val); }

    TreeNode* insert(TreeNode* root, int val){
        if (root == NULL) {
            return new TreeNode(val); }

        if (val < root->data){
            root->left = insert(root->left, val);
        } else{
            root->right = insert(root->right, val); }

        return root; }

    string solve(const string& path){
        TreeNode* current = root;
        for (size_t i = 0; i < path.length(); ++i){
            char dir = path[i];
            if (dir == 'L'){
                if (current->left == NULL){
                    return "NO";
                } else{
                    current = current->left; }
            } else{
                if (current->right == NULL){
                    return "NO";
                } else{
                    current = current->right; } } }
        return "YES"; } };

int main(){

    int n, m;
    cin >> n >> m;
    A bst;

    for (int i = 0; i < n; ++i){
        int val;
        cin >> val;
        bst.insert(val); }

    cin.ignore(); 

    for (int i = 0; i < m; ++i){
        string path;
        getline(cin, path);
        cout << bst.solve(path) << endl; }

    return 0;
}
