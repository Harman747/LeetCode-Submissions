class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();

        if(n >= 2){
            if((hamsters[0] == 'H' && hamsters[1] == 'H') || (hamsters[n-1] == 'H' && hamsters[n-2] == 'H')) return -1;
        }

        int ind = 0;
        int min_bucket = 0;

        while(ind < n && hamsters[ind] == '.') {
            ind++;
        }

        if(ind == n) return 0; //end of string

        vector<bool> buckets(n , false);

        while(ind < n){
            if(hamsters[ind] == 'H'){
                if((ind > 0 && buckets[ind - 1]) || (ind < n - 1 && buckets[ind + 1])){
                    ind++;
                    continue;
                }
                else{

                    if(ind < n - 1 && hamsters[ind + 1] == '.')
                        buckets[ind + 1] = true;

                    else if(ind > 0 && hamsters[ind - 1] == '.')
                        buckets[ind - 1] = true;
                    
                    else return -1;
                        
                }
            }
            ind++;
        }

        for(int i = 0 ; i < n ; i++){
            if(buckets[i]) min_bucket++;
        }
        return min_bucket;
    }
};