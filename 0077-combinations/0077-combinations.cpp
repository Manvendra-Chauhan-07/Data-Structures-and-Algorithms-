class Solution {
public:

    void findAnswer(int value, int k, vector<int> &ans, vector<vector<int>> &answer, int n){

        if(k==0){
            answer.push_back(ans);
            return;
        }

        if(value>n){
            return;
        }

        ans.push_back(value);
        findAnswer(value+1,k-1,ans,answer,n);

        ans.pop_back();
        findAnswer(value+1,k,ans,answer,n);

    }

    vector<vector<int>> combine(int n, int k) {
        
        vector<int> ans;
        vector<vector<int>> answer;

        findAnswer(1,k,ans,answer,n);

        return answer;
    }
};