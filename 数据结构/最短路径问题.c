//#include<stdio.h>
//#include<stdbool.h>
////使用邻接表存储图
//typedef struct Vertex{//顶点表
//	int Vername;
//	struct Edge* adjacent;//边链表的头指针
//}Vertex;
//typedef struct Edge {//边结点
//	int VerAdj;//邻接顶点的序号
//	int cost;
//	struct Edge* link;//指向下一个边节点的指针
//}Edge;
//
//
//#define MaxSize 100
//typedef struct {
//	int data[MaxSize];
//	int front, rear; 
//} Queue;
//void InitQueue(Queue* Q) {
//	Q->front = Q->rear = 0;
//}
//bool isEmpty(Queue* Q) {
//	return Q->front == Q->rear;
//}
//void enQueue(Queue* Q, int x) {
//	if ((Q->rear + 1) % MaxSize == Q->front) {
//		return;
//	}
//	Q->data[Q->rear] = x;
//	Q->rear = (Q->rear + 1) % MaxSize;
//	return ;
//}
//int deQueue(Queue* Q) {
//	if (Q->front == Q->rear) {
//		return false;
//	}
//	int x = Q->data[Q->front];
//	Q->front = (Q->front + 1) % MaxSize;
//	return x;
//}
//
//typedef struct {
//	int data[MaxSize];
//	int top;
//}SqStact;
//void InitStact(SqStact* S) {
//	S->top = -1;
//}
//bool StactEmpty(SqStact* S) {
//	return (S->top == -1);
//}
//bool PUSH(SqStact* S, int x) {
//	if (S->top == MaxSize - 1) {
//		return false;
//	}
//	S->top += 1;
//	S->data[S->top] = x;
//	return true;
//}
//int POP(SqStact* S) {
//	if (S->top == -1) {
//		return -1;//-1为错误类型
//	}
//	int x = S->data[S->top];
//	S->top -= 1;
//	return x;
//}
//
////基于BFS算法求无权图的最短路径
//#define INF 2147483647
//#define n 1000
//void Un_Min_Path_BFS(Vertex Head[], int v, int path[], int pre[]) {
//	Queue Q;
//	for (int i = 1;i <= n;i++) {
//		path[i] = INF;
//		pre[i] = -1;
//	}
//	path[v] = 0;
//	enQueue(&Q, v);
//	while (!isEmpty(&Q)) {
//		int v = deQueue(&Q);
//		for (Edge* p = Head[v].adjacent;p != NULL;p = p->link) {
//			int k = p->VerAdj;
//			if (path[k] = INF) {
//				path[k] = path[v] + 1;
//				pre[k] = v;
//				enQueue(&Q, k);
//			}
//		}
//	}
//}
//
////Dijkstra算法
//#define maxn 1000
//int findMin(int S[], int dist[]) {
//	int v = -1;int min = INF;
//	for (int i = 1;i <= n;i++) {
//		if (S[i] == 0 && dist[i] < min) {
//			min = dist[i];
//			v = i;
//		}
//	}
//	return v;
//}
//void Dijkstra(Vertex* Head, int u, int dist[], int pre[]) {
//	for (int i = 1; i <= n; i++) {
//		dist[i] = INF;
//		pre[i] = -1;
//	}
//	int S[maxn] = { 0 };
//	pre[u] = 0;
//	for (int i = 0;i <= n; i++) {
//		int v = findMin(S, dist);
//		if (v == -1)return;
//		S[v] = 1;
//		for (Edge* p = Head[i].adjacent;p != NULL;p = p->link) {
//			int w = p->VerAdj;
//			if (S[w] == 0 && dist[w] > dist[v] + p->cost) {
//				dist[w] = dist[v] + p->cost;
//				pre[w] = v;
//			}
//		}
//	}
//}
//void printpath_D(int pre[], int s, int t) {//Dijkstra输出路径
//	if (s == t) {
//		printf("%d ", s);
//	}
//	printpath_D(pre, s, pre[t]);
//	printf("%d ", t);
//}
//
////Floyd算法
//#define N 1000
//void Floyd(int G[N][N],int D[N][N], int path[N][N]) {
//	for (int i = 1;i <= N;i++) {
//		for (int j = 1;j <= N;j++) {
//			D[i][j] = G[i][j];
//			path[i][j] = (i == j || G[i][j] == INF) ? -1 : j;
//		}
//	}
//	for (int k = 1;k <= N; k++) {
//		for (int i = 1;i <= N;i++) {
//			for (int j = 1;j <= N;j++) {
//				if (D[i][j] > D[i][k] + D[k][j]) {
//					D[i][j] = D[i][k] + D[k][j];
//					path[i][j] = path[i][k];
//				}
//			}
//		}
//	}
//}
//void printpath_F(int path[N][N], int u, int v) {//输出Floyed算法的路径
//	printf("%d ", u);
//	for (;u != v;u = path[u][v]) {
//		printf("%d ", path[u][v]);
//	}
//}
//
////Warshall算法（图的两点是否存在路径）
//void Warshall(int G[N][N], bool R[N][N]) {
//	for (int i = 1;i <= N;i++) {
//		for (int j = 1;j <= N;j++) {
//			//R[i][j] = G[i][j];//无权图
//			if (i != j && G[i][j] == INF) {
//				R[i][j] = true;
//			}
//			else {
//				R[i][j] = false;
//			}//有权图
//		}
//	}
//	for (int k = 1;k <= N; k++) {
//		for (int i = 1;i <= N;i++) {
//			for (int j = 1;j <= N;j++) {
//				R[i][j] = R[i][j] || (R[i][k] && R[k][j]);
//			}
//		}
//	}
//}
//
//
//
//int main() {
//
//}