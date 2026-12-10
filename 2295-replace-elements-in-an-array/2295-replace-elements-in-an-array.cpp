class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> locations;
        int N=nums.size();
        for(int i=0;i<N;i++){
            locations[nums[i]]=i;
        }

        for(vector<int>& operation : operations){
            nums[locations[operation[0]]]=operation[1];
            locations[operation[1]]=locations[operation[0]];
        }

        return nums;
    }
};