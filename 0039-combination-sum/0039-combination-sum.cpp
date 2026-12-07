class Solution {
public:

    void findAnswer(int index, int n, int &sum, vector<int> &candidates, vector<int> &arr, vector<vector<int>> &ans, int target){
        
        if(index>=n){
            return;
        }

        if(sum==target){
            ans.push_back(arr);
            return;
        }

        if(sum>target){
            return;
        }

        arr.push_back(candidates[index]);
        sum = sum + candidates[index];
        findAnswer(index,n,sum,candidates,arr,ans,target);

        arr.pop_back();
        sum = sum - candidates[index];
        findAnswer(index+1,n,sum,candidates,arr,ans,target);

    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
        vector<int> arr;
        vector<vector<int>> ans;
        int n = candidates.size();
        int sum = 0;

        findAnswer(0,n,sum,candidates,arr,ans,target);

        return ans;
    }
};