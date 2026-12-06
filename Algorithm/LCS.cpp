#include <iostream>
#include <algorithm>
using namespace std;

string lcs(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();

    int dp[m+1][n+1];

    for (int i=0; i<=m; i++) {
        dp[i][0] = 0;
    }

    for (int j=0; j<=n; j++) {
        dp[0][j] = 0;
    }

    // main DP logic will implement here!!
    for (int i=1; i<=m; i++) {
        for (int j=1; j<=n; j++) {
            
            if (s1[i-1] == s2[j-1]) {
                dp[i][j] = 1 + dp[i-1][j-1];
            } else {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
            
        }
    }

    // now backtracking for the values
    string lcs = "";

    int i = m, j = n;

    while (i > 0 && j > 0) {
        if (s1[i-1] == s2[j-1]) {
            lcs += s1[i-1]; // s2[j-1] , cause both are same value
            i--;
            j--;
        } else if (dp[i-1][j] > dp[i][j-1]) {
            i--;
        } else {
            j--;
        }
    }

    reverse(lcs.begin(), lcs.end());
    return lcs;
}

int main () {
    string s1 = "ABCBDAB";
    string s2 = "BDCABA";

    string LCS = lcs(s1, s2);

    cout << "Longest CS : " << LCS << endl;
    cout << "Length: " << LCS.length();

    return 0;
}