class Solution {
public:

    void findAnswer(vector<int> &nums, int index, int size, vector<int> &arr, vector<vector<int>> &answer){

        if(index==size){
            answer.push_back(arr);
            return;
        }

        arr.push_back(nums[index]);
        findAnswer(nums,index+1,size,arr,answer);

        arr.pop_back();
        findAnswer(nums,index+1,size,arr,answer);

    }

    vector<vector<int>> subsets(vector<int>& nums) {
        
        int size = nums.size();
        vector<int> arr;
        vector<vector<int>> answer;

        findAnswer(nums,0,size,arr,answer);

        return answer;

    }
};