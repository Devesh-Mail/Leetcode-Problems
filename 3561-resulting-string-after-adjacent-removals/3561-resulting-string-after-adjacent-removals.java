class Solution {
    public String resultingString(String s) {
        Stack<Integer> st=new Stack<>();
        int N=s.length();
        st.push(s.charAt(0)-'a');
        for(int i=1;i<N;i++){
            if(st.isEmpty()){
                st.push(s.charAt(i)-'a');
                continue;
            }
            int char1=st.peek();
            int char2=(s.charAt(i)-'a');
            if(Math.abs(char1-char2)==1 || (char1==0 && char2==25) || ( char1 == 25 && char2 == 0)){
                st.pop();
            }else{
                st.push(s.charAt(i)-'a');
            }
        }
        StringBuilder ans=new StringBuilder();
        while(!st.isEmpty()){
            ans.insert(0,(char)(st.peek()+'a'));
            st.pop();
        }
        return ans.toString();
    }
}