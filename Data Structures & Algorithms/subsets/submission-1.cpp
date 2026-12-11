class Solution {
public:
        void sub(vector<int>& arr,int i,vector<int>& num,vector<vector<int>>& ans)
        {
            if(i==num.size())
            {
                ans.push_back(arr);
                return;
            }
            arr.push_back(num[i]);
            sub(arr,i+1,num,ans);
            arr.pop_back();
            sub(arr,i+1,num,ans);
        }
        vector<vector<int>> subsets(vector<int>& nums) {
            vector<int>arr;
            vector<vector<int>>ans;
            sub(arr,0,nums,ans);
            return ans;
    }
};
