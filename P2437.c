#include <stdio.h>
#define N 250

void Add(int *a, int *b)
{ // a+=b
	int n1 = a[0], n2 = b[0];
	for (int i=1; i<n2+1; i++) a[i] += b[i];
	int n3 = n1>n2 ? n1 : n2;
	for (int i=1; i<n3+1; i++){
		a[i+1] += a[i]/10;
		a[i]%=10;
	}
	if (a[n3+1]) n3++;
	a[0] = n3;
}

void Copy(int *a, int *b)
{ // a=b;复制的同时清楚原数组
	int n = b[0];
	for (int i=0; i<n+1; i++) { a[i] = b[i]; b[i] = 0; }
	b[0] = 0;
}

void Print(int *a)
{
	int length = a[0];
	for (int i=0; i<length; i++) printf("%d", a[length-i]);
}

int main()
{
	
	int m, n;
	scanf("%d %d", &m, &n);
	n = n-m+1;
	int a[N], b[N], c[N];
	for (int i=0; i<N; i++) { a[i] = 0; b[i] = 0; c[i] = 0;}
	a[0] = 1; a[1] = 1; b[0] = 1; b[1] = 1;
	for (int i=0; i<n-2; i++) {
		Add(c, a); Add(c, b);
		Copy(a, b); Copy(b, c);
	}
	Print(b); // 结果c存到了b中, c已经被清空了
	return 0;
}
