class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char , int> anagram;
        map<char , int> anagram1;
        for(int i=0;i<s.size();i++){
            anagram[s[i]]++;
        }
        for(int j=0;j<t.size();j++){
            anagram1[t[j]]++;
        }
        if(anagram==anagram1) return true;

        return false;
    }
};
