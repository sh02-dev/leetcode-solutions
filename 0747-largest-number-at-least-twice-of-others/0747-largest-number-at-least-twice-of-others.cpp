class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxi= -1;
        int sec_maxi= -1;
        int max_index = -1;

        for (int i=0;i < nums.size();i++)//
        {
            if(nums[i]> maxi)
            {
                sec_maxi=maxi;
                maxi=nums[i];
                max_index=i;
            }
            // agar array main 1 hi element ho
            else if(nums[i]> sec_maxi){
                sec_maxi=nums[i];
            } 
        }
        //final check 
        return (maxi >= 2 *sec_maxi )? max_index :-1;
    }
};