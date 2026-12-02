//week13-4.cpp 學習計畫 Math第八題
//LeetCode 50. Pow(x, n)
class Solution {
public:
    double myPow(double x,long long int n) {
        if (n<0) return 1 / myPow(x, -n); //負改正
        if (n==0) return 1;
        double half = myPow(x, n/2);
        if (n%2==0) return half * half;
        else return half * x * half;

    }
};
