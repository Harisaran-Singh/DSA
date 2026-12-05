class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char &ch:s){
            if(!st.empty() && (st.top()==(ch+1) || st.top()==(ch-1) || (ch=='a' && st.top()=='z') || (ch=='z' && st.top()=='a'))) st.pop();
            else st.push(ch);
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};