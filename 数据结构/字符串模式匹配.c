//#include<stdio.h>
//#include<string.h>
//#include<stdbool.h>
//
////朴素模式匹配算法
//int simple_match(char* S, char* P) {
//	int n = strlen(S);
//	int m = strlen(P);
//	int i = 0;
//	while (i <= n - m) {
//		int j = 0;
//		while (j < m && S[i] == P[j]) {
//			j++, i++;
//		}
//		if (j == m)return i - m;
//		i = i - j + 1;
//	}
//	return -1;
//}
////KMP算法
////#define n 1000
//void build_next(char* P, int next[], int m) {
//	int k= -1;
//	next[0] = -1;
//	for (int j=0;j < m - 1;j++) {
//		while (k >= 0 && P[k] != P[j]) {
//			k = next[k];
//		}
//		next[j + 1] = ++k;
//	}
//}
//void KMP_1(char* S, char* P, int next[]) {
//	int n = strlen(S);
//	int m = string(P);
//	int i = 0, j = 0;
//	while (j < m && i <= n - m) {
//		if (j == -1 || P[i] == P[j]) {
//			i++, j++;
//		}
//		else {
//			j = next[j];
//		}
//	}
//	return (j == m) ? i - m:-1;
//}
////KMP升级算法（输出P在S中出现的次数，及P在S中的所有匹配位置）
//int KMP_2(char*S,char*P, int next[]) {
//	int count = 0;
//	int n = strlen(S);
//	int m = strlen(P);
//	int i = 0;
//	int j = 0;
//	while (j <= m && i <= n - m) {
//		if (j == -1 || S[i] == P[j]) {
//			i++, j++;
//		}
//		else {
//			j = next[j];
//		}
//		if (j == m) {
//			printf("%d ", i - m);
//			count++;
//			j = next[j];
//		}
//	}
//	return count;
//}
////KMP算法的应用（判度循环节）
//bool repeated_Substring_Pattern(char*S,int next[]) {
//	int n = strlen(S);
//	build_next(S, next, n + 1);
//	int L = n - next[n];
//	if (next[n] > 0 && n % L == 0)return true;
//	return false;
//}
////next数组的优化---nextval数组
//void build_nextval(int nextval[], char* S) {
//	int n = strlen(S);
//	nextval[0] = -1;
//	int k = -1;
//	int j=0;
//	for (int j = 0;j < n - 1;j++) {
//		while (k >= 0 && S[j] != S[k]) {
//			k = nextval[k];
//		}
//		if (S[j + 1] != S[k + 1]) {
//			nextval[j + 1] = k + 1;
//		}
//		else {
//			nextval[j + 1] = nextval[k + 1];
//		}
//	}
//} 