#include<stdio.h>
#include<stdlib.h>
#define N 1000
typedef struct point {
	int x;
	int y;
} Point;

int n, m;
int map[N][N];
int visit[N][N];
int dist[N][N];

int dx[4] = { -1,0,1,0 };
int dy[4] = { 0,1,0,-1 };//0:上 1:右 2:下 3:左（注意y为横向，x为纵向）

Point queue[N * N];
int head = 0, tail = 0;

bool feasible(int x, int y) {
	if (x < 0 || x >= n || y < 0 || y >= m || map[x][y] == 1 || visit[x][y] == 1) {
		return false;
	}
	return true;
}

int BFS() {
	head = 0;
	tail = 0;
	queue[tail].x = 0;
	queue[tail].y = 0;
	tail++;
	visit[0][0] = 1;
	dist[0][0] = 0;
	while (head < tail) {
		Point p = queue[head];
		head++;
		for (int i = 0; i < 4; i++) {
			int nx = p.x + dx[i];
			int ny = p.y + dy[i];
			if (feasible(nx, ny)) {
				visit[nx][ny] = 1;
				dist[nx][ny] = dist[p.x][p.y] + 1;
				if (nx == n - 1 && ny == m - 1) {
					return dist[nx][ny];
				}
				queue[tail].x = nx;
				queue[tail].y = ny;
				tail++;
			}
		}
	}
	return -1;
}