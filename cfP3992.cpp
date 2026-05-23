#include <bits/stdc++.h>

using namespace std;


struct Tree {
    TreeNode *root;
    Tree(TreeNode* in) : root(in){}
};

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

TreeNode* buildTree(const vector<int> &nums) {
    if (nums.empty() || nums[0] == -1) return nullptr;

    int n = (int)nums.size();
    vector<TreeNode*> nodes(n, nullptr);

    for (int i = 0; i < n; i++) {
        if (nums[i] != -1) nodes[i] = new TreeNode(nums[i]);
    }

    for (int i = 0; i < n; i++) {
        if (!nodes[i]) continue;
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if (l < n) nodes[i]->left = nodes[l];
        if (r < n) nodes[i]->right = nodes[r];
    }

    return nodes[0];
}

void bfs(TreeNode *root) {
    queue<TreeNode *> store;
    if (root) {
        store.push(root);
    }

    while(!store.empty()) {
        auto curr = store.front();
        store.pop();
        if (curr->left) {
            store.push(curr->left);
        }
        if (curr->right) {
            store.push(curr->right);
        }
        cout << curr->val << endl;
    }
}

int main() {
    vector<int> store;
    int k;
    while (cin >> k) {
        store.emplace_back(k);
    }

    Tree myTree = Tree(buildTree(store));
    bfs(myTree.root);


}