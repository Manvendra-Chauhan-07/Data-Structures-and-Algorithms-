class Solution {
public:

    void findAnswer(vector<int> &candidates, int target, int index, int size, vector<int> &ans, vector<vector<int>> &answer, int &sum){

        if(sum==target){
            answer.push_back(ans);
        }

        if(sum>target){
            return;
        }

        for(int i=index;i<size;i++){

            if(i!=index && candidates[i]==candidates[i-1]){
                continue;
            }

            if(sum>target){
                return;
            }

            sum=sum+candidates[i];
            ans.push_back(candidates[i]);
            findAnswer(candidates,target,i+1,size,ans,answer,sum);

            sum=sum-candidates[i];
            ans.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        
        sort(candidates.begin(),candidates.end());
        int size = candidates.size();
        vector<int> ans;
        vector<vector<int>> answer;
        int sum=0;

        findAnswer(candidates,target,0,size,ans,answer,sum);

        return answer;
    }
};