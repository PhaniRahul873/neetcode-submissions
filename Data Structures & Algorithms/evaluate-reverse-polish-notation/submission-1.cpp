class Solution {
public:
    int evalRPN(vector<string>& tokens) {
           stack<string> st;
           int n=tokens.size();
           for (int i=0;i<n;i++){
            if (tokens[i]=="+"){
                int a=stoi(st.top());
                st.pop();
                int b=stoi(st.top());
                st.pop();
                int c=b+a;
                string d=to_string(c);
                st.push(d);
            }
            else if ( tokens[i]=="-"){
                int a=stoi(st.top());
                st.pop();
                int b=stoi(st.top());
                st.pop();
                int c=b-a;
                string d=to_string(c);
                st.push(d);
            }

             else if ( tokens[i]=="*"){
                int a=stoi(st.top());
                st.pop();
                int b=stoi(st.top());
                st.pop();
                int c=a*b;
                string d=to_string(c);
                st.push(d);
            }

            else if ( tokens[i]=="/"){
                int a=stoi(st.top());
                st.pop();
                int b=stoi(st.top());
                st.pop();
                int c=b/a;
                string d=to_string(c);
                st.push(d);  
            }

            else{
                st.push(tokens[i]);
            }
           }  
        return stoi(st.top());     
    }
};
