// Last updated: 12/15/2026, 10:22:51 PM
class Solution {
public:
    int maxVowels(string s, int k) {
        int count=0;
        int ans=0;
        for(int i=0;i<k;i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')count++;
        }
        ans=count;
        for(int i=k,l=0;i<s.size();l++,i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')count++;
            if(s[l]=='a'||s[l]=='e'||s[l]=='i'||s[l]=='o'||s[l]=='u')count--;
            ans=max(ans,count);
        }return ans;
    }
};