class Solution {
public:
    string resultingString(string s) {
          stack<char>st;
       for(int i=0;i<s.length();i++){
          if(!st.empty()){
            char ch=st.top();
            char next=s[i]+1;
            char prev=s[i]-1;
            if(next>'z'){
                next='a';
            }
            if(prev<'a'){
                prev='z';
            }
            if(prev==ch||next==ch){
                 st.pop();
            }
            else{
                st.push(s[i]);
            }
          }
          else{
            st.push(s[i]);
          }
       }
        string ans="";
       while (!st.empty()){
          ans+=st.top();
          st.pop();
       }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};