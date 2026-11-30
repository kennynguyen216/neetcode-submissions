class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n);
        vector<int> post(n);
        pre[0] = 1;
        post[n-1] = 1;
        for (int i = 1; i < n; i++){
            pre[i] = pre[i-1] * nums[i-1];
        }
        for (int j = n-2; j >= 0; j--){
            post[j] = post[j+1] * nums[j+1]; 
        }
        vector<int> res(n);
        for(int k = 0; k < n; k++){
            res[k] = pre[k] * post[k];
        }
        return res;
    }
};
