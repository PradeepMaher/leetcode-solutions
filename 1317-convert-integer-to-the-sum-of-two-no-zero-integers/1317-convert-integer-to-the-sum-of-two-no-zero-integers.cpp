class Solution {
    bool check(int n){
        while(n > 0){
            if(n%10 == 0) return false;
            n /= 10;
        }
        return true;
    }
public:
    vector<int> getNoZeroIntegers(int n) {
        for(int a=1; a<n; a++){
            int b = n-a;
            if(check(a) && check(b)){
                return vector<int>{a,b};
            }
        }
        return {};
    }
};