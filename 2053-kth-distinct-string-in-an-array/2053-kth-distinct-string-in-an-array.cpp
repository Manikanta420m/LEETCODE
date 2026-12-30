class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> Map;
        for (string s : arr) Map[s]++;
        for (string s : arr){
            if (Map[s] == 1) k--;
            if (!k) return s;
        }
        return "";
    }
};