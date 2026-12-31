class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int max_len=0;
        int i=0,j=0;
        unordered_map<char,int>hash;
        while(j<s.length()){
            hash[s[j]]++;
            while(i<j&&hash[s[j]]>1){
                if(hash[s[i]]>1){
                    hash[s[i]]--;
                }
                else{
                    hash.erase(s[i]);
                }
                i++;
            }
            max_len=max(max_len,j-i+1);
            j++;
        }
        return max_len;
    }
};