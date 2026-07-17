//LeetCode 1 - Two Sum
//Difficulty: Easy
//Time Complexity: O(n)
//Space Complexity: O(n)
//Approach: 
//Use an unordered_map to store previously seen numbers.
//For each element, check if (target - current) already exists.
//If yes, return the indices.

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for(int i = 0; i<nums.size(); i++)
        {
            int needed = target - nums[i];
            if(seen.find(needed) != seen.end())
            {
                return {seen[needed], i};
            }
            seen[nums[i]] = i;
        }
        return{};
    }
};
