class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>answer;
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            int more=target-nums[i];
            if(mpp.find(more)!= mpp.end()){
                answer.push_back(mpp[more]);
                answer.push_back(i);
                break;
            }
            mpp[nums[i]] = i;
        }
        return answer;
    }
};