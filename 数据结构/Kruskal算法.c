//#include<stdio.h>
//
//#define INF -100000000
//typedef struct Edge {
//	int head;
//	int tail;
//	int weight;
//}Edge;
//Edge E[100];
//
////Kruskal算法
//int parent[100];
//void Make_set(int x) {
//	parent[x] = x;
//}
//int Find(int x) {
//	if (parent[x] != x) {
//		parent[x] = Find(parent[x]);
//	}
//	return parent[x];
//}
//void Union(int u, int v) {//并查集
//	int root_u = Finf(u);
//	int root_v = Find_v(v);
//	if (root_u != root_v) {
//		parent[root_v] = root_v;
//	}
//}
//
//void sort(Edge E[], int e) {//冒泡排序
//	for (int i = 0;i < e - 1;i++) {
//		for (int j = 0;j < e - 1 - i;j++) {
//			if (E[j].weight > E[j + 1].weight) {
//				Edge temp = E[j];
//				E[j] = E[j + 1];
//				E[j + 1] = temp;
//			}
//		}
//	}
//}
//
//int Kruskal(Edge E[], int n, int e) {
//	for (int i = 1;i <= n;i++) {
//		Make_set(i);
//	}
//	sort(E, e);
//	int sum = 0;
//	int k = 0;
//	for (int j = 0;j < e;j++) {
//		int u = E[j].head;
//		int v = E[j].tail;
//		int w = E[j].weight;
//		if (Find(u) != Find(v)) {
//			printf("%d-%d\n", u, v);
//			sum += w;
//			k++;
//		}
//		if (k == n - 1)return sum;
//	}
//	return INF;
//}
