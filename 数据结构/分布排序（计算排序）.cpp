#include<stdio.h>


//计数排序（待排序的数组R包含n个整数，每个整数的值域为[0, m) ）。
void Counting_Sort(int R[], int n, int m,int cnt[], int B[]) {
for (int i = 0;i < m;i++)cnt[i] = 0;
	for (int i = 0;i < n;i++) {
		cnt[R[i]]++;
	}
	for (int i = 1;i < m;i++) {
		cnt[i] += cnt[i - 1];
	}
	for (int i = n-1;i >= 0;i--) {
		B[cnt[R[i]] - 1] = R[i];
	}
}

