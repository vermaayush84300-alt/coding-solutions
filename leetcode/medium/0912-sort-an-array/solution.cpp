class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int mn =nums[0] , mx=nums[0];
        for(int x:nums){
            mn = min(mn,x);
            mx = max(mx,x);
        }
        vector<int> count(mx-mn+1,0);
       for(int x:nums) count[x-mn]++;
       int idx =0;
       for(int i=0; i<count.size(); i++){
        while(count[i]--){
            nums[idx++] = i +mn;
        }
       }
       return nums;
    }
};