//#include<stdio.h>
//
//void swap(int* a, int* b) {
//	int temp = *a;
//	*a = *b;
//	*b = temp;
//}
//
//void SelectionSort(int arr[], int len) {
//	for (int j = len;j >= 2; j--) {
//		int max = 0;
//		for (int i = 1;i < j;i++) {
//			if (arr[i] > arr[max]) {
//				max = i;
//			}	
//		}
//		swap(&arr[j-1], &arr[max]);
//	}
//}
//
//int main() {
//	int arr[] = {100,44,33,2,21,99,22,444};
//	SelectionSort(arr, sizeof(arr) / sizeof(arr[0]));
//	for (int i = 0;i < sizeof(arr) / sizeof(arr[0]);i++){
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}