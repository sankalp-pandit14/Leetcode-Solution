class Codec {
public:
     
    // Encodes a tree to a single string.
    
    string serialize(TreeNode* root) {
        if(root==NULL) return "";
      string s="";   
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr= q.front();
            q.pop();
            if(curr==NULL)s.append("#,");
            else{
                s.append(to_string(curr->val)+",");
            }
            if(curr!=NULL) {
                q.push(curr->left);
           q.push(curr->right);
        }}
         return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.size()==0)  return NULL;
        stringstream st(data); //it mantains easy flow removes the spacing 
        string str; //this str holds the xtracted data before comma
        getline(st,str,','); //works till we get a comma
        TreeNode* root= new TreeNode(stoi(str));
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
        TreeNode* curr= q.front();
        q.pop();
         getline(st,str,',');
         if(str=="#"){
            curr->left=NULL;
         }
         else{
            TreeNode* leftNode= new TreeNode(stoi(str));
            curr->left=leftNode;
            q.push(leftNode);
         }
         getline(st,str,',');
         if(str=="#") curr->right=NULL;
         else{
            TreeNode* rightNode= new TreeNode(stoi(str));
            curr->right=rightNode;
            q.push(rightNode);
         }
       }
     return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));