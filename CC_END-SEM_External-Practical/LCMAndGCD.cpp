class Solution {
  public:
    vector<int> lcmAndGcd(int a, int b) {
        if(a==1 && b==1) {
            return {1,1};
        }
        int x = a, y = b;
        while(y != 0) {
            int rem = x%y;
             x = y;
             y = rem;
        }
        int gcd = x;
        int lcm = (a * b)/gcd;
        return {lcm,gcd};
    }
};