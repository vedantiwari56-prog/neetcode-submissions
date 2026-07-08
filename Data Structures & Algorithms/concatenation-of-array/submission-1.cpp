class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        
        int s=nums.size();
        vector<int>vec=nums;
        vec.resize(2*s);
        for(int i=0;i<=s-1;i++){
             vec[s+i]=nums[i];
        }
        return vec;
    }
};