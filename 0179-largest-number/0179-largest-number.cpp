bool check(int a, int b){
    return to_string(a)+to_string(b)>to_string(b)+to_string(a);
}
class Solution {
public:
    string largestNumber(vector<int>& nums) {
        string answer = "";
        sort(nums.begin(), nums.end(), check);
        for(auto i:nums){
            answer+=to_string(i);
        }
        if(answer[0] == '0') return "0";
        return answer;
    }
};