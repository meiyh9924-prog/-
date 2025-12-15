#include<stdio.h>
#include<stdbool.h>
//使用邻接表存储图
typedef struct Vertex {//顶点表
	int Vername;
	struct Edge* adjacent;//边链表的头指针
}Vertex;
typedef struct Edge {//边结点
	int VerAdj;//邻接顶点的序号
	int cost;
	struct Edge* link;//指向下一个边节点的指针
}Edge;

#define MaxSize 1000
typedef struct {
	int data[MaxSize];
	int top;
}stack;
void InitStact(stack* S) {
	S->top = -1;
}
bool StactEmpty(stack* S) {
	return (S->top == -1);
}
bool PUSH(stack* S, int x) {
	if (S->top == MaxSize - 1) {
		return false;
	}
	S->top += 1;
	S->data[S->top] = x;
	return true;
}
int POP(stack* S) {
	if (S->top == -1) {
		return -1;//-1为错误类型
	}
	int x = S->data[S->top];
	S->top -= 1;
	return x;
}

//拓扑排序
#define N 10000
void getInDegree(Vertex Head[], int InDegree[], int n) {
	for (int i = 0;i < n;i++) {
		InDegree[i] = 0;
	}
	for (int i = 0;i < n;i++) {
		for (Edge* p = Head[i].adjacent;p != NULL;p = p->link) {
			int k = p->VerAdj;
			InDegree[k]++;
		}
	}
}
bool TopoOrder(Vertex Head[], int n) {
	stack S;
	int InDegree[N];
	getInDegree(Head, InDegree, n);
	for (int i = 0; i < n; i++) {
		if (InDegree[i] == 0) {
			PUSH(&S, i);
		}
	}
	for (int i = 0;i < n;i++) {
		if(StactEmpty(&S))return false;
		int j= POP(&S);
		printf("%d ",j);
		for (Edge* p = Head[j].adjacent;p != NULL;p = p->VerAdj) {
			int k = p->VerAdj;
			InDegree[k]--;
			if (InDegree[k] == 0) {
				PUSH(&S, k);
			}
		}
	}
	return true;
}

//深度优先遍历生成逆拓扑序
void Topu_DFS(Vertex Head[], int v, int visited[]) {
	visited[v] = 1;
	for (Edge* p = Head[v].adjacent;p != NULL;p = p->VerAdj) {
		int k = p->VerAdj;
		if (visited[k] == 0) {
			Topu_DFS(Head, k, visited);
		}
	}
	printf("%d ", v);
}