class Solution {
public:
    int calculate(string s) {
        int len = s.size();
        long long total =0;
        long long  sum =0;
        int sign = 1;
        stack<long long> st;
        for(int i=0;i<len;i++){
            char c = s[i];
            if(isdigit(c)){
                sum = sum*10 + c-'0';
            }

            if(!isdigit(c) && c!=' ' || i==len-1){
                total += (sum*sign);
                sum = 0;

                if(c=='+') sign= 1;

                else if(c=='-') sign= -1;

                else if(c=='('){
                    st.push(total);
                    st.push(sign);

                    total=0;
                    sign = 1;
                }

                else if(c==')'){
                    total *= st.top();
                    st.pop();

                    total+=st.top();
                    st.pop();
                }

            }
        }

        return total;
    }
};