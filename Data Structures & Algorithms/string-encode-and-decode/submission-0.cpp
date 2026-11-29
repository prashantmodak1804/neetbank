class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for (const string& str:strs) {
            encoded+=to_string(str.length());
            encoded+='#';
            encoded+=str;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i=0;
        while (i<s.length()) {
            int len=0;
            while (s[i]!='#') {
                len=len*10+(s[i]-'0');
                i++;
            }
            i++;
            string temp=s.substr(i, len);
            decoded.push_back(temp);
            i+=len;
        }
        return decoded;
    }
};
