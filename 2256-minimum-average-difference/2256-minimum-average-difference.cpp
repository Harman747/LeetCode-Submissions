class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(); 
        long long sum_left = 0 , sum_right = nums[n - 1];
        vector<long long> pre_avg(n,0) , post_avg(n,0);

        for(int i = 0 ; i < n ; i++){
            sum_left += nums[i];
            pre_avg[i] = sum_left / (i + 1);
        }

        for(int i = n - 2 ; i >= 0 ; i--){
            post_avg[i] = sum_right / (n - i - 1);
            sum_right += nums[i];
        }

        
        int min_avg_ind = 0 , min_avg = abs(pre_avg[0] - post_avg[0]);
        
        for(int i = 1 ; i < n ; i++){
            int diff = abs(pre_avg[i] - post_avg[i]);
            if(min_avg > diff){
                min_avg = diff;
                min_avg_ind = i;
            }
        }
        return min_avg_ind;
    }
};