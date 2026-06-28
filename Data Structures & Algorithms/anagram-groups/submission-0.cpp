class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string , vector<string>> mp;
        for(auto it:strs){
            string temp=it;
            sort(it.begin(),it.end());
            mp[it].push_back(temp);
        }
        vector<vector<string>> answer;

        for(auto x:mp){
            answer.push_back(x.second);
        }
        return answer;

    }
};
