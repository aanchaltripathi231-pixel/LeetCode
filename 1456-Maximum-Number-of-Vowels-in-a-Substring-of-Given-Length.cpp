class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        int l=0,r=0;
        int maxlen=0,count=0;
        while(r<n){
            if(s[r]=='a'||s[r]=='i'||s[r]=='e'||s[r]=='o'||s[r]=='u'){
                count++;
            }
            if(r-l+1 > k){
                if(s[l]=='a'||s[l]=='i'||s[l]=='e'||s[l]=='u'||s[l]=='o'){
                    count--;
                }
                l++;
            }
            if(r-l+1 == k){
                maxlen=max(maxlen,count);
            }
            r++;
        }
        return maxlen;
    }
};