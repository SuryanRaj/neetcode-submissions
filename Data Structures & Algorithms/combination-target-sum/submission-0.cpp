class Solution {
public:
void sub(vector<int>& arr,int i,vector<int>& num,vector<vector<int>>& ans, int tg)
{
    if(tg==0)
    {
        ans.push_back(arr);
        return;
    }
    if(tg<0)
    {
        return;
    }
    if(i==num.size())
    {
        return;
    }
    arr.push_back(num[i]);
    sub(arr,i,num,ans,tg-num[i]);
    arr.pop_back();
    sub(arr,i+1,num,ans,tg);
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
       vector<int>arr;
       vector<vector<int>>ans;
       sub(arr,0,candidates,ans,target); 
       return ans;
    }
};