class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       map<int ,int> counter;
        int n= nums.size();
        for(int i=0;i<n;i++){
        counter[nums[i]]++;
        if(counter[nums[i]]>1) return true;
       } 
       return false;
    }
};