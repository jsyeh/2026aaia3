// week15-3.cpp 隱藏的學習計畫 Binary Tree 第1題
// LeetCode 104. Maximum Depth of Binary Tree 找最大的深度
class Solution {
public:
    // 遇到 tree 問題, 很難寫。但用「函式呼叫函式」瞬間解決
    int maxDepth(TreeNode* root) {
        // 全部都沒有, 深度是0層
        if (root==nullptr) return 0;
        // 沒有「左邊腳腳、右邊腳腳」深度是1層
        if (root->left==nullptr && root->right==nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        // 左邊小孩的深度 右邊小孩的深度, 找最大的那個小孩
        return max(left, right) + 1; // 再加上我這一層, 就是全部的深度
    }
};

/** 請把上面綠綠的註解, Ctrl-X 剪下 Ctrl-V 貼到後面, 不要擋到
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */