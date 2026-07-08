class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>um;
        for(int num:nums){
            um[num]++;
        }
        vector<pair<int,int>>arr;
        for(const auto& p:um){
            arr.push_back({p.second,p.first});
        }
        sort(arr.begin(),arr.end() ,greater<pair<int,int>>());
        vector<int>vec;
        for(int i=0;i<k;++i){
             vec.push_back(arr[i].second);
        }
        return vec;
        
    }
};
