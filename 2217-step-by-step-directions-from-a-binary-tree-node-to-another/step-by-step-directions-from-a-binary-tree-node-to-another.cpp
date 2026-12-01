class Solution {
public:
    bool findPath(TreeNode* LCA, int target, string& add) {
        if(LCA == NULL) return false;
        if(LCA->val == target) return true;

        add.push_back('L');
        if(findPath(LCA->left, target, add) == true) return true;
        add.pop_back();

        add.push_back('R');
        if(findPath(LCA->right, target, add) == true) return true;
        add.pop_back();

        return false;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, int p, int q) {
        if(root == NULL || root->val == p || root->val == q)
            return root;

        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        if(left == NULL) return right;
        else if(right == NULL) return left;
        else return root;
    }

    string getDirections(TreeNode* root, int startValue, int destValue) {
        TreeNode* LCA = lowestCommonAncestor(root, startValue, destValue);

        string lcaToSrc = "";
        string lcaToDest = "";

        findPath(LCA, startValue, lcaToSrc);
        findPath(LCA, destValue, lcaToDest);

        string result = "";

        for(int i = 0; i < lcaToSrc.size(); i++) {
            result.push_back('U');
        }

        result += lcaToDest;

        return result;
    }
};