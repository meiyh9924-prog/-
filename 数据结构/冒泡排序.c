//#include<stdio.h>
//
//void swap(int* a, int* b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//////¼òµ¥Ã°ÅÝÅÅÐò
////void  SimpleBubbleSort(int arr[], int len) {
////	for (int i = len; i >= 2; i--) {
////		for (int j = 0; j < i - 1; j++) {
////			if (arr[j] > arr[j + 1]) {
////				swap(&arr[j], &arr[j + 1]);
////			}
////		}
////	}
////}
//
////¸Ä½øµÄÃ°ÅÝÅÅÐò
//void BubbleSort(int arr[], int len) {
//	int num = len;
//	while (num >0) {
//		int t = 0;
//		for (int j = 0;j < num - 1; j++) {
//			if (arr[j] > arr[j + 1]) {
//				swap(&arr[j], &arr[j + 1]);
//				t = j+1;
//			}
//		}
//		num = t;
//	}
//}
//
//int main() {
//	int arr[] = {100,44,33,2,21,99,22,444};
//	//SimpleBubbleSort(&arr, sizeof(arr) / sizeof(arr[0]));
//	BubbleSort(&arr, sizeof(arr) / sizeof(arr[0]));
//	for (int i = 0;i < sizeof(arr) / sizeof(arr[0]);i++){
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}