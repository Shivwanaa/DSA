class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        int l1=str1.size();
        int l2=str2.size();
        int div=1;
        for(int i=2;i<=min(l1,l2);i++){
            if(l1%i==0 && l2%i==0){
                div=i;
            }
        }
        string pre=str1.substr(0,div);

        for(int i=0;i<l2;i=i+div){
            if(pre!=str2.substr(i,div)){
                return "";
            }
        }
        for(int i=0;i<l1;i=i+div){
            if(pre!=str1.substr(i,div)){
                return "";
            }
        }
        return pre;
    }
};