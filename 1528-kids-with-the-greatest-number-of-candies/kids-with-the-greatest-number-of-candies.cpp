class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> result;

        // Find the maximum element in the vector once before the loop
        int maxCandies = *max_element(candies.begin(), candies.end());

        for(int num : candies){
            if(num + extraCandies >= maxCandies){
                result.push_back(true);
            }else{
                result.push_back(false);
            }
        }
        return result;
    }
};