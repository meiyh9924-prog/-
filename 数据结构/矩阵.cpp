#include<stdio.h>
#include<stdlib.h>

//稀疏矩阵（三元组表）的转置
typedef struct {
	int row;
	int col;
	int value;
} Triple;
void Transpose(Triple a[], int m, int n, int t, Triple b[]) {
	int j = 0;
	if(t==0) {
		return;
	}
	for (int k = 1; k <= n; k++) {//k表示b矩阵的行号
		for (int i = 0; i < t; i++) {
			if (a[i].col == k) {
				b[j].row = k;
				b[j].col = a[i].row;
				b[j].value = a[i].value;
				j++;
			}
		}
	}	
}

