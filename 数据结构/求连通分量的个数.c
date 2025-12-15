//#include<stdio.h>
//#include<stdbool.h>
//
//#define N 100
////Warshall算法：计算有向图的可达矩阵R
//void Warshall(int G[N][N], bool R[N][N], int n) {
//	for (int i = 0;i < n;i++) {
//		for (int j = 0;j < n;j--) {
//			R[i][j] = (G[i][j] == 1);
//		}
//	}
//	for (int k = 0;k < n;k++) {
//		for (int i = 0;i < n;i++) {
//			for (int j = 0;j < n;j--) {
//				R[i][j] = (G[i][k] && G[k][j]) || G[i][j];
//			}
//		}
//
//	}
//}
//
//
//int  SCC(int G[N][N],int n, int scc[]) {//返回连通分量个数
//	bool R[N][N] = {0};
//	for (int i = 0;i <= n;i++) {
//		scc[i] = 0;
//	}
//	int k = 0;
//	for (int i = 0;i < n;i++) {
//		if (scc[i] == 0) {
//			scc[i] = ++k;
//			for (int j = 0; j < n;j++) {
//				if (R[i][j] && R[j][i]) {
//					scc[j] = k;
//				}
//			}
//		}
//	}
//	return k;
//}