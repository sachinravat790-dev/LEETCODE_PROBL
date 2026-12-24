class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        

        int sumodd =0;
        int sumeven =0;
        //odd ka sum
        for(int i=1; i<=2*n;  i=i+2)
        {
            sumodd = sumodd +i;
        }

        //even ka sum
        for(int j =2; j<2*n; j=j+2)
        {
            sumeven = sumeven +j;
        }
        return gcd(sumodd ,sumeven);

    }
};