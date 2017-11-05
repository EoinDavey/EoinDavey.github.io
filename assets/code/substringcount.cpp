#include<bits/stdc++.h>
using namespace std;

constexpr int MX_M = 1000, MX_N = 1000;

char inp[100];

int N,M, dfa[MX_M][2], memo[MX_M][MX_N];

// Our recursive function
int count(int u, int n){

    if(memo[u][n] != -1) // Check if answer already calculated
        return memo[u][n];

    if(n==0) // Base case
        return u==M;

    return memo[u][n] = count(dfa[u][0],n-1) + count(dfa[u][1],n-1); // Calculate and store answer
}

int main(){
    // Fill the array with -1s to represent 'answer not calculated yet'
    memset(memo,-1,sizeof(memo));

    scanf("%d %s",&N,inp);
    M = strlen(inp);

    // Construct the dfa
    // dfa[u][a] = the state if you are at u and get an 'a' character
    dfa[0][inp[0]-'0'] = 1;
    int X = 0;
    for(int j = 1; j < M; ++j){
        dfa[j][0] = dfa[X][0];
        dfa[j][1] = dfa[X][1];
        dfa[j][inp[j]-'0'] = j+1;
        X = dfa[X][inp[j]-'0'];
    }
    dfa[M][0] = dfa[M][1] = M; // M is the last state, which represents containing the substring

    printf("%d\n",count(0,N));
    return 0;
}
