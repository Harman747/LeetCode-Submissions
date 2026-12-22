class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> v(26 , 0);
        int unq_elem = 0;


        for(int i = 0 ; i < s.length() ; i++){
            int ind = s[i] - 'a';
            v[ind]++;
        }

        for(int i  = 0 ; i < v.size() ; i++){
            if(v[i] > 0) unq_elem++;
        }

        if(unq_elem < k) return 0;

        sort(v.begin() , v.end());

        int ind = 0;

        while(v[ind] == 0){
            ind++;
        }

        int ans = 0;

        while(unq_elem > k){
            ans += v[ind];
            ind++;
            unq_elem--;
        }

        return ans;

    }
};