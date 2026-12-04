class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i]=="+"||tokens[i]=="/"||tokens[i]=="*"||tokens[i]=="-"){
                int d1=st.top();
                st.pop();
                int d2=st.top();
                st.pop();
                if(tokens[i]=="+"){
                    st.push(d1+d2);
                }
                if(tokens[i]=="-"){
                    st.push(d2-d1);
                }
                if(tokens[i]=="/"){
                    st.push(d2/d1);
                }
                if(tokens[i]=="*"){
                    st.push(d1*d2);
                }
            }
            else{
            int a=stoi(tokens[i]);
            st.push(a);
            }
        }
        return st.top();
    }
};