constexpr i64 mod = 1000000007;
/*
 if you want to create any constant then you have to write "constexpr" it  means it is constant and not going to chage in entire process .
 the differce between the constexpr and the const is that 
 1 our compiler knows the value of the constexpr that it is constent value and it also even knows what is inside it even before the code run
 2 cosnt  : in this case our compiler know that this is a constnt and it won't change it value but it is not known wheater it will change our not: 

*/
i64 power(i64 base , i64 exp){
    i64 ans = 1;
     base %= mod;
      if(base<0) base += mod;
      while(exp>0){
          if(exp&1){
               ans = ans * base % mod;
               exp--;
          }
          exp>>=1;
          base = base * base %  mod;
      }
      return ans;
}
