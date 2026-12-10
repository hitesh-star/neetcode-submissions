/*
// Definition for a Node.
class Node {
    public int val;
    public Node left;
    public Node right;
    public Node parent;
};
*/

class Solution {
    public Node lowestCommonAncestor(Node p, Node q) {
        //Store in a set,and dono nodes ko unke upar parent ki taraf lete jao jb tak koi common node ya null na mile jaise hi commnon node mile retun krdo
        Set<Node> set=new HashSet<>();
        while(p!=null){
            set.add(p);
            p=p.parent;
        }

        //<1,3,5>
        //p wali sare set m jane k baad check karo q m,agar same milte h to return karo
        while(q!=null){
            if(set.contains(q)){
                return q;
            }
            q=q.parent;
        }
         return null;
    }
}