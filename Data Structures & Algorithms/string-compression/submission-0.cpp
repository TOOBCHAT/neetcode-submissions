class Solution {
public:
    int compress(vector<char>& chars) {
        int n=chars.size();
        int i=0;
        int w=0;
        while(i<n){
            char curr=chars[i];
            int count=0;
            while(i<n and chars[i]==curr){
                i++;
                count++;
            }
            chars[w++]=curr;
            if(count>1){
                string c=to_string(count);
                for(char j:c){
                    chars[w++]=j;
                }
            }
        }
        return w;
    }
};