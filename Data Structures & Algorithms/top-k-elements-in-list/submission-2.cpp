class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<pair<int,int>> v;
        map<int,int>mp;
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto it : mp){
            v.push_back({it.second, it.first});
        }
        sort(v.rbegin(),v.rend());
        for(int i = 0; i < k; i++){
            ans.push_back(v[i].second);
        }
        return ans;
    }
};
