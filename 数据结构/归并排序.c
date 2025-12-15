//#include<stdio.h>
//#include<stdlib.h>
//
////两个有序子数组合并成一个大的有序子数组
//void Merge(int R[], int low, int mid, int high) {
//	int* X = (int*)malloc(sizeof(int) * (high - low + 1));
//	int i = low + 1;
//	int j = mid + 1;
//	int k = 0;
//	while (i <= mid&&j <= high) {
//		if (R[i] > R[j]) {
//			X[k] = R[j];
//			k++, j++;
//		}
//		if (R[i] <= R[j]) {
//			X[k] = R[i];
//			i++, j++;
//		}
//	}
//	while (j <= high) {
//		X[k] = R[j];
//		k++, j++;
//	}
//	while (i <= mid) {
//		X[k] = R[i];
//		i++, k++;
//	}
//	for (int i = 0;i <= high-mid+1;i++) {
//		R[low+i] = X[i];
//	}
//	free(X);
//}
////递归实现归并排序
//void Merge_sort_1(int R[], int m, int n) {
//	if (m < n) {
//		int k = (m + n) / 2;
//		Merge_sort(R, m, k);
//		Merge_sort(R, k + 1, n);
//		Merge(R, m, k, n);
//	}
//}
//
//
////非递归实现归并排序
//void Merge_pass(int R[], int n,int L) {//一趟排序
//	int i = 1;
//	for (int i;i + 2L - 1 <= n;i += 2L) {
//		Merge(R, i, i + L - 1, i + 2L - 1);
//	}
//	if (i + L - 1 < n) {
//		Merge(R, i, i + L - 1, n);
//	}
//}
//void  Merge_sort_2(int R[], int n) {
//	int L = 1;
//	for (int L;L <= n;L *= 2) {
//		Merge_pass(R, n, L);
//	}
//}
//
////归并算法的应用—求逆序数
//int  Merge(int R[], int low, int mid, int high) {
//	int count = 0;
//	int* X = (int*)malloc(sizeof(int) * (high - low + 1));
//	int i = low + 1;
//	int j = mid + 1;
//	int k = 0;
//	while (i <= mid && j <= high) {
//		if (R[i] > R[j]) {
//			X[k] = R[j];
//			k++, j++;
//			count += mid - i + 1;
//		}
//		if (R[i] <= R[j]) {
//			X[k] = R[i];
//			i++, j++;
//		}
//	}
//	while (j <= high) {
//		X[k] = R[j];
//		k++, j++;
//	}
//	while (i <= mid) {
//		X[k] = R[i];
//		i++, k++;
//	}
//	for (int i = 0;i <= high - mid + 1;i++) {
//		R[low + i] = X[i];
//	}
//	free(X);
//	return count;
//}