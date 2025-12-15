//#include<stdio.h>
//#include<stdbool.h>
//
//
////使用邻接表存储图
//typedef struct vertex{//顶点表
//	int vername;
//	edge* adjacent;//边链表的头指针
//}vertex;
//typedef struct edge {//边结点
//	int veradj;//邻接顶点的序号
//	int cost;
//	edge* link;//指向下一个边节点的指针
//}edge;
////统计顶点的入度
//void getindegree(vertex head[], int n, int indegree[]) {
//	for (int i = 0;i < n;i++) {
//		indegree[i] = 0;
//	}
//	for (int i = 0;i < n;i++) {
//		for (edge* p = head[i].adjacent;p != null;p = p->link) {
//			int k = p->veradj;
//			indegree[k]++;
//		}
//	}
//}
////深度优先算法-dfs算法（递归方法）
//void visit(int n) {
//	printf("%d ", n);
//}
//void dfs_1(vertex head[], int v, int visited[]) {
//	visit(v);
//	visited[v] == 1;
//	for (edge* p = head[v].adjacent;p != NULL;p=p->link) {
//		int k = p->veradj;
//		if (visited[k] == 0) {
//			dfs_1(head, k, visited);
//		}
//	}
//}
///*对于不连通的图
//  //for(int i=1;i<=n:i++){
//	 // visit[i] = 0;
//  //}
//  //for (int i = 1;i <= n:i++) {
//	 // if (visit[i] == 0) {
//		//  dsf(head, i, visited);
//	 // }
//  //}
// */
//
////深度优先算法-dfs算法（非递归算法）
//#define maxsize 100
//typedef struct {
//	int data[maxsize];
//	int top;
//}sqstact;
//void initstact(sqstact* s) {
//	s->top = -1;
//}
//bool stactempty(sqstact* s) {
//	return (s->top == -1);
//}
//bool push(sqstact* s, int x) {
//	if (s->top == maxsize - 1) {
//		return false;
//	}
//	s->top += 1;
//	s->data[s->top] = x;
//	return true;
//}
//int pop(sqstact* s) {
//	if (s->top == -1) {
//		return -1;//-1为错误类型
//	}
//	int x = s->data[s->top];
//	s->top -= 1;
//	return x;
//}
//int n = 100;//以100个结点为例子
//void dfs_2(vertex head[], int v, int visited[]) {
//	sqstact q;
//	initstact(&q);
//	for (int i = 1;i <= n;i++) {
//		visited[i] = 0;
//	}
//	push(&q, v);
//	while (!stactempty(&q)) {
//		int v = pop(&q);
//		if (visited[v] == 0) {
//			visit(v);
//		}
//		for (edge* p = head[v].adjacent;p != null;p=p->link) {
//			int k = p->veradj;
//			if (visited[k] == 0) {
//				push(&q, k);
//			}
//		}
//	}
//}
////广度优先算法-bfs（使用邻接表实现）
//typedef struct {
//	int data[maxsize];
//	int front, rear; 
//} queue;
//void initqueue(queue* q) {
//	q->front = q->rear = 0;
//}
//bool isempty(queue* q) {
//	return q->front == q->rear;
//}
//void enqueue(queue* q, int x) {
//	if ((q->rear + 1) % maxsize == q->front) {
//		return;
//	}
//	q->data[q->rear] = x;
//	q->rear = (q->rear + 1) % maxsize;
//	return ;
//}
//int dequeue(queue* q) {
//	if (q->front == q->rear) { 
//		return false;
//	}
//	int x = q->data[q->front];
//	q->front = (q->front + 1) % maxsize;
//	return x;
//}
//void bfs_1(vertex head[], int v,int visited[]) {
//	queue q;
//	for (int i = 1;i <= n;i++) {
//		visited[i] = 0;
//	}
//	visit(v);
//	enqueue(&q, v);
//	while (!isempty(&q)) {
//		dequeue(&q);
//		for (edge* p = head[v].adjacent;p != null;p=p->link) {
//			int k = p->veradj;
//			if (visited[k] == 0) {
//				visit(k);
//				visited[k] = 1;
//				enqueue(&q, k);
//			}
//		}
//	}
//}
////广度优先算法-bfs（使用邻接矩阵实现）
//#define n 100
//void bfs_2(int g[n][n], int v, int visited[]) {
//	queue q;
//	for (int i = 0; i < n;i++) {
//		visited[i] = 0;
//	}
//	visit(v);
//	enqueue(&q, v);
//	while (!isempty(&q)) {
//		int v= dequeue(&q);
//		for (int w = 0;w < n;w++) {
//			if (g[v][w] == 1 && visited[w] == 0) {
//				visit(w);
//				visited[w] = 1;
//				enqueue(&q,w);
//			}
//		}
//	}
//}
////判断无向图是否连通及连通分量数目(dfs方法)
//int connected_number(vertex head[], int visited[], int n) {
//	int count = 0;
//	for (int i = 1; i <= n ; i++) {
//		visited[i] = 0;
//	}
//	for (int v = 1; v <= n; v++) {
//		if (visited[v] == 0) {
//			dfs_1(head, v, visited);
//			count++;
//		}
//	}
//}
////判断顶点u到v是否存在路径（dfs算法）
//bool is_path_dfs(vertex head[], int u, int v, int visited[]) {
//	visited[u] = 1;
//	if (u == v)return true;
//	for (edge* p = head[v].adjacent;p != NULL;p=p->link) {
//		int k = p->veradj;
//		if (visited[k] == 0) {
//			if (is_path_dfs(head, k, v, visited)) {
//				return true;
//			}
//		}
//	}
//	return false;
// }
////无向图中是否有环(dfs算法)
//bool is_cycle_dfs_1(vertex head[], int v, int visited[], int pre) {
//	visited[v] = 1;
//	for (edge* p = head[v].adjacent;p != NULL;p=p->link) {
//		int k = p->veradj;
//		if (visited[k] == 0) {
//			if (is_cycle_dfs_1(head, k, visited,v)) {
//				return true;
//			}
//		}
//		else {
//			if (k != pre) {
//				return true;
//			}
//		}
//	}
//	return false;
//}
////有向图是否有环
//bool is_cycle_dfs_2(vertex head[], int v, int visited[]) {
//	visited[v] = 1;
//	for (edge* p = head[v].adjacent;p != null;p = p->link) {
//		int k = p->veradj;
//		if (visited[k] == 0) {
//			if (is_cycle_dfs_2(head, k, visited))return true;
//		}
//		if (visited[k] == 1) {
//			return true;
//		}
//	}
//	visited[v] = 2;
//	return false;
//}
//
//int main() {
//
//}