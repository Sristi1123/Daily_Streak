// https://leetcode.com/problems/binary-gap/?envType=daily-question&envId=2026-02-22

// class Solution {
// public:
//     string convert(int n){
//         string a="";
//         while(n>0){
//             int rem=n%2;
//             a+=char(rem+'0');
//             n/=2;
//         }
//         reverse(a.begin(),a.end());
//         return a;
//     }
//     int binaryGap(int n) {
//         string a=convert(n);
//         bool visited=false;
//         int count=0;
//         int max_gap=0;
//         for(char i:a){
//             if(i=='1'){
//                 if(visited==true){
//                     max_gap=max(count,max_gap);
//                 }
//                 visited=true;
//                 count=1;
//             }
//             else{
//                 if(visited) count++;
//             }
//         }
//         return max_gap;
//     }
// };