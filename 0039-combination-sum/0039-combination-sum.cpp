class Solution {
public:

    void findAnswer(vector<int> &candidates, int target, int index, int size, vector<int> &arr, vector<vector<int>> &answer, int &sum){

        if(index==size){
            if(sum==target){
                answer.push_back(arr);
                return;
            }
            return;
        }

        if(sum>target){
            return;
        }
        
        arr.push_back(candidates[index]);
        sum = sum+candidates[index];
        findAnswer(candidates,target,index,size,arr,answer,sum);

        arr.pop_back();
        sum = sum-candidates[index];
        findAnswer(candidates,target,index+1,size,arr,answer,sum);

    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        
        int size = candidates.size();
        vector<int> arr;
        vector<vector<int>> answer;
        int sum=0;

        findAnswer(candidates,target,0,size,arr,answer,sum);

        return answer;
    }
};