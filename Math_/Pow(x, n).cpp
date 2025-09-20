class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1;
        long long m = n;
        while(m<0){
            x=1/x;
            m = -m;
        }
        while(m>0){
            if(m&1){
                ans = ans*x;
                m= m-1;
            }else{
                m/=2;
                x = x*x;
                
            }
        }
        return ans;
    }
};