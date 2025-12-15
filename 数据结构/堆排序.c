//#include<stdio.h>
//
//
////堆排序
//void swap(int* a,int *b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
////堆的上浮操作
//void shift_up(int R[], int i, int n) {
//	while (i >= 1 && R[i] > R[i / 2]) {
//		swap(&R[i], &R[i / 2]);
//		i /= 2;
//	}
//}
////堆的下沉操作
//void shift_down(int R[],int i,int n) {
//	while (i <= n / 2) {
//		int max = 2 * i;
//		if (max + 1 <= n && R[max + 1] > R[max]) {
//			max++;
//		}
//		if (R[i] > R[max])return;
//		else {
//			swap(&R[i],& R[max]);
//		}
//		i = max;
//	}
//}
////初始化建堆
//void Build_Head(int R[],int n) {
//	for (int i = n / 2;i >= 1;i--) {
//		shift_down(R, i, n);
//	}
//}
////堆排序算法
//void Headsort(int R[], int n) {
//	Build_Head(R, n);
//	for (int i = n; i >= 1;i--) {
//		swap(&R[1], &R[i]);
//		shift_down(R, 1,i-1);
//	}
//}
