class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<int>st;
        st.push(0);
        for(char c:s){
            if(c=='('){
                st.push(0);
            }
            else{
                int score=st.top();
                st.pop();
                int val=max(2*score,1);
                st.top()+=val;
            }
        }
        return st.top();
    }
};