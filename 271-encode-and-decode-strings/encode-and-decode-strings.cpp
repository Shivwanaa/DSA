class Codec {
public:

    // Encodes a list of strings to a single string.
    string encode(vector<string>& strs) {
        string encoded="";
        for(int i=0;i<strs.size();i++){
            int num=strs[i].size();
            encoded=encoded+(to_string(num));
            encoded=encoded+'#'+strs[i];
        }
        return encoded;
    }

    // Decodes a single string to a list of strings.
    vector<string> decode(string s) {
        vector<string>ans;
        int num=0;
        // "5#Hello5#World"
        int i=0;
        while(i<s.size()){
            num=0;
            while(s[i]!='#'){
                num=num*10+(s[i]-'0');
                i++;
            }
            ans.push_back(s.substr(i+1,num));
            i=i+num+1;
        }
        return ans;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec codec;
// codec.decode(codec.encode(strs));