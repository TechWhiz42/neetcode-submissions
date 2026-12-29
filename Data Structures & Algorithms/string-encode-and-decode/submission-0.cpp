class Solution {
public:

    string encode(vector<string>& strs) {
        string s = "";
        for(int i = 0; i<strs.size(); i++){
            s += to_string(strs[i].length());
            s += '#';
            s += strs[i]; 
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i = 0;

        while(i < s.length()){
            int len = 0;

            while(s[i] != '#'){
                len = len*10 + (s[i] - '0');
                i++;
            }
            i++;

            string str = s.substr(i, len);
            ans.push_back(str);

            i += len;
        }
        return ans;
    }
};
