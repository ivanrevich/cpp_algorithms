class Solution {
public:
    int climbStairs(int n) {
        if(n==1) return 1;
        if(n==2) return 2;
        int c1=1;
        int c2=2;
        int c=0;
        for(int i=3; i<=n; i++){
            c=c1+c2;
            c1=c2;
            c2=c;
        }
        return c;
    }
};