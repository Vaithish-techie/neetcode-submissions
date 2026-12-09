class Solution {
public:
    string countOfAtoms(string formula) {
        stack<map<string,int>>st;
        st.push({});
        int n=formula.size();
        for(int i=0;i<n;){
            if(formula[i]=='('){
                st.push({});
                i++;
            }
            else if(formula[i]==')'){
                int mul=0;
                i++;
                while(i<n && isdigit(formula[i])){
                    mul=mul*10+ (formula[i]-'0');
                    i++;
                }
                if(mul==0)mul=1;
                map<string,int>curr=st.top();
                st.pop();
                for(auto it:curr){
                    st.top()[it.first]+=it.second*mul;
                }
            }
            else{
                int start=i++;
                while(i<n && islower(formula[i]))i++;
                string atom=formula.substr(start,i-start);
                int num=0;
                while(i<n && isdigit(formula[i])){
                    num=num*10+(formula[i]-'0');
                    i++;
                }
                if(num==0)num=1;
                st.top()[atom]+=num;
            }
        }
        string res="";
        for(auto it:st.top()){
            res+=it.first;
            if(it.second==1)continue;
            else res+=to_string(it.second);
        }
        return res;
    }
};
