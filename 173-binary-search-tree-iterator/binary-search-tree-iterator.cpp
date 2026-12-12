class BSTIterator {
private:
    stack<TreeNode*> myStack;

    void pushAll(TreeNode* node) {
        while (node != NULL) {
            myStack.push(node);
            node = node->left;
        }
    }

public:
    BSTIterator(TreeNode* root) {
        pushAll(root);
    }
    
    int next() {
        TreeNode* tmp = myStack.top();
        myStack.pop();
        pushAll(tmp->right);
        return tmp->val;
    }
    
    bool hasNext() {
        return !myStack.empty();
    }
};
