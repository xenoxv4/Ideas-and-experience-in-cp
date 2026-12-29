onstexpr long long MOD = 1000000007;
constexpr int MAXN = 1000000;
long long fact[MAXN+1];
long long invfact[MAXN+1];

long long power(long long base, long long exp){
    long long res = 1;
        base %= MOD;
        if(base <0) base +=MOD;
        while(exp>0){
              if(exp&1){
                    res = res * base %  MOD;
              }
              base = base * base % MOD;
              exp>>=1;
        }
        return res;
}
void precompute(){
       fact[0] = 1;
       for(int i = 1; i<MAXN+1; i++){
            fact[i] = i * fact[i-1] % MOD;
       }
       invfact[MAXN] = power(fact[MAXN], MOD -2 );
       for(int i = MAXN-1; i>=0; i--){
           invfact[i] = invfact[i+1] * (i+1) % MOD;
       }

}
long long nCr(int n, int r){
      if(r<0 || r>n) return 0;
      return fact[n] * invfact[r] % MOD * invfact[n-r] % MOD;
}
