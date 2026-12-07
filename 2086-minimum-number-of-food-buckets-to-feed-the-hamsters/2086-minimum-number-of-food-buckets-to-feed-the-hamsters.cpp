class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int ind = 0;
        int min_bucket = 0;

        while(ind < n && hamsters[ind] == '.') {
            ind++;
        }

        if(ind == n) return 0; //end of string

        while(ind < n){
            if(hamsters[ind] == 'H'){
                if((ind > 0 && hamsters[ind - 1] == 'B') || (ind < n - 1 && hamsters[ind + 1] == 'B')){
                    ind++;
                    continue;
                }
                else{

                    if(ind < n - 1 && hamsters[ind + 1] == '.')
                        hamsters[ind + 1] = 'B';

                    else if(ind > 0 && hamsters[ind - 1] == '.')
                        hamsters[ind - 1] = 'B';
                    
                    else return -1;
                    
                    min_bucket += 1;
                }
            }
            ind++;
        }

        return min_bucket;
    }
};