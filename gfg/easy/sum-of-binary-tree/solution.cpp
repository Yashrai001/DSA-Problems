/* Tree Node Structure
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int sumBT(Node* root) {
        if(root==nullptr){
            return 0;
        }
        int lsum = sumBT(root->left);
        int rsum = sumBT(root->right);
        return root->data + lsum + rsum;
    }
};