/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    int ans=0;
    public int sumOfLeftLeaves(TreeNode root) {
        sum(root,false);
        return ans;
    }
    private void sum(TreeNode root,boolean flag){
        if(root.left!=null){
            sum(root.left,true);
        }
        if(root.left==null && root.right==null){
            if(flag)
                ans+=root.val;
        }
        if(root.right!=null){
            sum(root.right,false);
        }
    }
}