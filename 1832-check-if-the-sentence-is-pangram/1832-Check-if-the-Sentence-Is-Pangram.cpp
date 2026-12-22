class Solution {
public:
    bool checkIfPangram(string sentence) 
    {
        unordered_map<char,int> um ;
        for(char &i : sentence) um[i]++;
        if(um.size() != 26) return false;
        return true;
    }
};