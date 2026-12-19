class Solution {
public:
    bool isPrefixString(string t, vector<string>& words) {
        string s = "";
        for(auto a : words){
            s += a;
            if(s == t) return true;
        }
        return false;
    }
};