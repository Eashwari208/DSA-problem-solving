class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
    for(int i=0;i<s.size();i++){
        char ch =s[i];
        //if openeing bracket then push to stack
        if(ch=='{'||ch=='['||ch=='('){
            st.push(ch);
        }
        //if closing bracket then check the top and pop from stack

        else{
            if(!st.empty()){
                char top = st.top();
                if((ch=='}' && top=='{')||(ch==')' && top=='(')||(ch==']' && top=='[')){
                    st.pop();
                }
                else{
                    return false;
                }
            }
            else{
                return false;
            }
        }
    }
    if(st.empty()){
        return true;
    }
    else{
        return false;
    }
    }
};