class Solution {
public:
    int characterReplacement(string s, int k) 
    {
    vector<int> count(26, 0);
    int left = 0, maxFreq = 0, res = 0;

    for (int right = 0; right < (int)s.size(); right++) {
        count[s[right] - 'A']++;
        maxFreq = max(maxFreq, count[s[right] - 'A']);

        // too many chars to replace → shrink from the left
        while ((right - left + 1) - maxFreq > k) 
        {
            count[s[left] - 'A']--;
            for(int i=0;i<26;i++)     
            maxFreq=max(maxFreq,count[i]);
            left++;
        }
        res = max(res, right - left + 1);
    }
    return res;
        
    }
};
