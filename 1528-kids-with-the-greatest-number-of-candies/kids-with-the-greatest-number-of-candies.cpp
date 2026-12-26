class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> result;

        // Find the maximum element in the vector once before the loop
        // int maxCandies = *max_element(candies.begin(), candies.end());

        int maxCandy = INT_MIN;

        for(int i = 0; i < candies.size(); i++){
            if(candies[i] > maxCandy){
                maxCandy = candies[i];
            }
        }

        for(int num : candies){
            if(num + extraCandies >= maxCandy){
                result.push_back(true);
            }else{
                result.push_back(false);
            }
        }
        return result;
    }
};