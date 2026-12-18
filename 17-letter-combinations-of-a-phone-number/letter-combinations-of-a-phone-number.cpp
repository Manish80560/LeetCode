class Solution {

public:

    vector<string> letterCombinations(string digits) {

        if(digits.size() == 0){
            return {};
        }
        
        // for result value
        vector<string> res;

        // for storing the each char have what string
        unordered_map<char, string> mp; 

        mp['2'] = "abc";   
        mp['3'] = "def";   
        mp['4'] = "ghi";   
        mp['5'] = "jkl";   
        mp['6'] = "mno";   
        mp['7'] = "pqrs";   
        mp['8'] = "tuv";   
        mp['9'] = "wxyz";

        string temp = "";

        solve(0, digits, mp, temp, res);
        return res;
    }


    void solve(int idx, string &digits, unordered_map<char, string>& mp, string& temp, vector<string>& res){

        if(idx >= digits.size()){
            res.push_back(temp);
            return;
        }

        char ch = digits[idx];
        string str = mp[ch];

        for(int i = 0; i < str.size(); i++){
            // take
            temp.push_back(str[i]);
            solve(idx+1, digits, mp, temp, res);

            // not take
            temp.pop_back();
        }

    }
};