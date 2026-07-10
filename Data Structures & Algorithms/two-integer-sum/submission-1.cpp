class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> vec;
        for(int i=0;i<nums.size();i++){
            vec.push_back({nums[i],i});
        }
        sort(vec.begin(),vec.end());
        int i=0;
        int j=vec.size()-1;
        while(i<j){
            int ans=vec[i].first+vec[j].first;
            if(ans==target){
                return {min(vec[i].second,vec[j].second),
                        max(vec[i].second,vec[j].second)};
            }
            else if(ans>target){
                j--;

            }
            else{
                i++;
            }
                
            }
            return{};
        }
        
    };

