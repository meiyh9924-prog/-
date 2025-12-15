//#include<stdio.h>
//
//void InsertionSort(int arr[], int n) {
//	for (int i = 1; i < n; i++) {
//		int temp = arr[i];
//		int j = i - 1;
//		while (j >= 0 && arr[j] > temp) {
//			arr[j + 1] = arr[j];
//			j--;
//		}
//		arr[j + 1] = temp;
//	}
//}
//
//int main() {
//	int arr[] = {100,23,44,2,21,99};
//	InsertionSort(arr, sizeof(arr) / sizeof(arr[0]));
//	for (int i = 0;i < sizeof(arr) / sizeof(arr[0]);i++){
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}