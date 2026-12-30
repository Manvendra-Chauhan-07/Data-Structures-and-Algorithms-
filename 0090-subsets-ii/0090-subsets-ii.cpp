class Solution {
public:

    void findAnswer(vector<int> &nums, int index, int size, vector<int> &ans, vector<vector<int>> &answer){

        answer.push_back(ans);

        for(int i=index;i<size;i++){
            
            if(i!=index && nums[i]==nums[i-1]){
                continue;
            }

            ans.push_back(nums[i]);
            findAnswer(nums,i+1,size,ans,answer);

            ans.pop_back();

        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        
        sort(nums.begin(),nums.end());
        int size = nums.size();
        vector<int> ans;
        vector<vector<int>> answer;

        findAnswer(nums,0,size,ans,answer);

        return answer;
    }
};