//#include <stdio.h>
//#include <stdlib.h>
//#include <limits.h> 
//
//typedef struct Edge {
//	int VerAdj;  
//	int cost;    
//	struct Edge* link;
//}Edge ;
//
//typedef struct Vertex {
//	struct Edge* adjacent; 
//}Vertex;
//
///*
//Prime算法
//若存在MST，求出MST中的边并返回边权和
//否则（图不连通）求出包含起点u的连通子图的MST并返回其边权和)
//*/
//#define N 1000
//#define INF -100000000000000
//int FindMin(int S[], int lowcost[], int n) {
//	int v = -1;
//	int min = INF;
//	for (int i = 1;i <= n;i++) {
//		if (S[i] == 0 && lowcost[i] < min) {
//			min = lowcost[i], v = i;
//		}
//	}
//	return v;
//}
//
//int Prime(int G[N][N], int u, int n, int lowcost[], int pre[]) {
//	int S[N] = { 0 };
//	int count=0;
//	for (int i = 1;i <= n;i++) {
//		lowcost[i] =(i==u)?0: INF;
//		pre[i] = -1;
//	}
//	for (int i = 1;i <= n; i++) {
//		int v = FindMin(S, lowcost, n);
//		if (v == -1)return count;
//		count += lowcost[v];
//		S[v] = 1;
//		for (int j = 0;j <= n; j++) {
//			if (S[j] == 0 && G[v][j] < lowcost[j]) {
//				lowcost[j] = G[v][j];
//				pre[j] = v;
//			}
//		}
//	}
//	return count;
//}
//
////prime算法的应用（使用pre数组——构建MST的邻接表）
//void creat_edge(int i, int lowcost[], Edge* p) {
//	Edge* p = (Edge*)malloc(sizeof(Edge));
//	p->cost = lowcost[i];
//	p->VerAdj = i;
//	p->link = p;
//}
//
//void Build_MST_prime(Vertex Head[], int n, int pre[], int lowcost) {
//	for (int i = 1;i <= n;i++) {
//		Edge* p = Head[i].adjacent;
//		creat_edge(i, lowcost, p);
//		Edge* q = Head[pre[i]].adjacent;
//		creat_edge(pre[i], lowcost, q);
//	}
//}