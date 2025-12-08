class Solution {
public:
    int reverse(int x) {
        int sum=0,a;
        while(x!=0){
            a=x%10;
            if(sum>INT_MAX/10 || sum<INT_MIN/10){
                return 0;
            }
            sum=sum*10+a;
            x/=10;
        }
        return sum;
    }
};