//#include<stdio.h>
//#include<stdbool.h>
////使用邻接表存储图
//typedef struct Vertex {//顶点表
//	int Vername;
//	struct Edge* adjacent;//边链表的头指针
//}Vertex;
//typedef struct Edge {//边结点
//	int VerAdj;//邻接顶点的序号
//	int cost;
//	struct Edge* link;//指向下一个边节点的指针
//}Edge;
//
//#define MaxSize 1000
//typedef struct {
//	int data[MaxSize];
//	int top;
//}stack;
//void InitStact(stack* S) {
//	S->top = -1;
//}
//bool StactEmpty(stack* S) {
//	return (S->top == -1);
//}
//bool PUSH(stack* S, int x) {
//	if (S->top == MaxSize - 1) {
//		return false;
//	}
//	S->top += 1;
//	S->data[S->top] = x;
//	return true;
//}
//int POP(stack* S) {
//	if (S->top == -1) {
//		return -1;//-1为错误类型
//	}
//	int x = S->data[S->top];
//	S->top -= 1;
//	return x;
//}
//
////拓扑排序
//#define N 10000
//void getInDegree(Vertex Head[], int InDegree[], int n) {
//	for (int i = 0;i < n;i++) {
//		InDegree[i] = 0;
//	}
//	for (int i = 0;i < n;i++) {
//		for (Edge* p = Head[i].adjacent;p != NULL;p = p->link) {
//			int k = p->VerAdj;
//			InDegree[k]++;
//		}
//	}
//}
//bool TopoOrder(Vertex Head[], int Topo[], int n) {
//	stack S;
//	int InDegree[N];
//	int Topo[N] = { 0 };
//	getInDegree(Head, InDegree, n);
//	for (int i = 0; i < n; i++) {
//		if (InDegree[i] == 0) {
//			PUSH(&S, i);
//		}
//	}
//	for (int i = 0;i < n;i++) {
//		if (StactEmpty(&S))return false;
//		int j = POP(&S);
//		Topo[i + 1] = j;
//		for (Edge* p = Head[j].adjacent;p != NULL;p = p->VerAdj) {
//			int k = p->VerAdj;
//			InDegree[k]--;
//			if (InDegree[k] == 0) {
//				PUSH(&S, k);
//			}
//		}
//	}
//	return true;
//}
//
////计算顶点的最早发生时间
//void Vertex_Earliest_Time(Vertex Head[], int n, int Topo[], int ve[]) {
//	for (int i = 1;i <= n;i++) {
//		ve[i] = 0;
//	}
//	for (int i = 1;i <= n;i++) {
//		int max = ve[j];
//		for (Edge* p = Head[Topo[i]].adjacent;p != NULL;p = p->link) {
//			int j = p->VerAdj;
//			if (ve[Topo[i]] + p->cost > max) {
//				max = ve[Topo[i]] + p->cost;
//			}
//		}
//		ve[j] = max;
//	}
//}
////计算顶点的最迟发生时间
//void Vertex_Latest_Time(Vertex* Head, int n, int Topo[],int ve[], int vl[]) {
//	for (int i = 1;i <= n;i++) {
//		vl[Topo[i]] = ve[i];
//	}
//	for (int i = n;i >=1;i--) {
//		int min = vl[Topo[i]];
//		for (Edge* p = Head[Topo[i]].adjacent;p != NULL;p = p->link) {
//			int j = p->VerAdj;
//			if (vl[j] - p->cost < min) {
//				min = vl[j] - p->cost;
//			}
//		}
//		vl[Topo[i]] = min;
//	}
//}
//
//
