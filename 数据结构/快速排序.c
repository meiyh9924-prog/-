//#include<stdio.h>
//
////¿ìËÙÅÅÐòËã·¨
//void swap(int* a,int *b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//int Partition(int R[], int m, int n) {
//	int k = R[m], L = m + 1, G = n;
//	while (G >= L) {
//		while (L <= n && R[L] < k)L++;
//		while (R[G] > k)G++;
//		swap(&R[G], &R[L]);
//	}
//	swap(R[G], R[m]);
//	return G;
//}
//void Quicksort(int R[], int m, int n) {
//	if (m < n) {
//		int k = Partition(R, m, n);
//		Quicksort(R, m, k - 1);
//		Quicksort(R, k + 1, n);
//	}
//}