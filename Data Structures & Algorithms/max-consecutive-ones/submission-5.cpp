class Solution {
public:
    #include <vector>
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int size=nums.size();
        int q=0;
        std::vector<int> streak_score(size,0);
        for (int i=0;i<size;i++){
            if (nums[i]){
                streak_score[q]++;
            }else{
                q++;
            }
        }
        return *(std::ranges::max_element(streak_score));
    }
};