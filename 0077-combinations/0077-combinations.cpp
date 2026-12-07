class Solution {
public:

    void findAnswer(int i, int n, int k, vector<int> &arr, vector<vector<int>> &ans){

        if(k==0){
            ans.push_back(arr);
            return;
        }

        if(i>n){
            return;
        }

        //little optimization (when we are on such index,afterwards taking all the element, our combination still cant be of size k.)
        if((n-i+1)<k){
            return;
        }

        //Here, we will perform take ,not-Take.

        //take
        arr.push_back(i);
        findAnswer(i+1,n,k-1,arr,ans); 

        //not-Take
        arr.pop_back();
        findAnswer(i+1,n,k,arr,ans);

    }

    vector<vector<int>> combine(int n, int k) {
        
        vector<vector<int>> ans;
        vector<int> arr;

        findAnswer(1,n,k,arr,ans);

        return ans;

    }
};