class Solution {
public:
    int titleToNumber(string s) {
        unordered_map<char,int>hash;
        int cnt=1;
        for(char ch='A';ch<='Z';ch++){
            hash[ch]=cnt;
            cnt++;
        }

        long long  answer=0;
        for(int i=0;i<s.length();i++){
           answer=answer*26+hash[s[i]];
        }
        return answer;
    }
};