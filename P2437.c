#include <stdio.h>

int main()
{
	int dp[1001];
	int m, n;
	scanf("%d %d", &m, &n);
	n = n-m+1;
	for (int i=1; i<n+1; i++) dp[i] = 0;
	dp[1] = 1;
	for (int i=1; i<n; i++) { dp[i+1]+= dp[i]; dp[i+2]+=dp[i];}
	printf("%d\n", dp[n]);
	return 0;
}
