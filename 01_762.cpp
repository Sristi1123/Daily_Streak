// https://leetcode.com/problems/prime-number-of-set-bits-in-binary-representation/description/?envType=daily-question&envId=2026-02-21

// class Solution {
// public:
//     int countPrimeSetBits(int left, int right) {
//         unordered_set<int> primes = {2, 3, 5, 7, 11, 13, 17, 19};
//         int result = 0;
//         for (int num = left; num <= right; num++) {
//             int setBits = __builtin_popcount(num);
//             if (primes.count(setBits))
//                 result += 1;
//         }
//         return result;
//     }
// };

// class Solution {
// public:
//     int countbits(int n){
//         int count=0;
//         while(n>0){
//             count+=n&1;
//             n=n>>1;
//         }
//         return count;
//     }
//     int primeCheck(int c){
//         if(c<=1) return 0;
//         int count=0;
//         for(int i=2;i*i<=c;i++){
//             if(c%i==0){
//                 return 0;
//             }
//         }
//         return 1;
//     }
//     int countPrimeSetBits(int left, int right) {
//         int ans=0;
//         for(int i=left;i<right+1;i++){
//             int a=countbits(i);
//             if(primeCheck(a)==1){
//                 ans++;
//             }
//         }
//         return ans;
//     }
// };