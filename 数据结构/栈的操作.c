//#include <stdio.h>
//#include <stdlib.h>
//#include<stdbool.h>
//#include<string.h>
//#include<ctype.h>
//
//#define MAX_SIZE 100
//#define N 10000
//int num_stack[N];
//int num_top = -1;
//int op_stack[N];
//int op_top = -1;
//
//typedef struct {
//    int data[MAX_SIZE];
//    int top;
//    int size;
//} stack;
//
//void InitStack(stack* s) {
//    s->top = -1;
//    s->size = MAX_SIZE;
//}
//
//bool Is_Empty(stack* stack) {
//    return (stack->top == -1);
//}
//
//bool Is_Full(stack* stack) {
//    return (stack->top == MAX_SIZE - 1);
//}
//
//void push(stack* stack, int val) {
//    if (Is_Full(stack)) {
//        return;
//    }
//    stack->top++;
//    stack->data[stack->top] = val;
//}
//int  pop(stack* stack) {
//    if (Is_Empty(stack)) {
//        return;
//    }
//    int topVal = stack->data[stack->top];
//    stack->top--;
//    return topVal;
//}
//
//int GetTop(stack* stack) {
//    if (Is_Empty(stack)) {
//        return -1;
//    }
//    int topVal = stack->data[stack->top];
//    return topVal;
//}
//
//void Printf_Stack(stack* stack) {
//    if (Is_Empty(stack)) {
//        return;
//    }
//    for (int i = stack->top; i >= 0; i--) {
//        printf("%d ", stack->data[i]);
//    }
//    printf("\n");
//}
//
//void DestroyStack(stack* stack) {
//    stack->top = -1;
//}
//
////进制转化（给定一个整数n，将其转化为7 进制，并输出）
//void conver_to_base7(int n) {
//    if (n == 0)return;
//    stack s;
//    while (n > 0) {
//        push(&s, n % 7);
//        n /= 7;
//    }
//    while (Is_Empty(&s)) {
//        printf("%d ", pop(&s));
//    }
//}
//
//
////括号匹配问题
//bool is_valid(char* s) {
//    int n = strlen(s);
//    stack bracket;
//    char pair[150] = { 0 };
//    pair['('] = ')';
//    pair['{'] = '}';
//    pair['['] = ']';
//    for (int i = 0;i < n;i++) {
//        if (s[i] == '[' || s[i] == '(' || s[i] == '{') {
//            push(&bracket, s[i]);
//        }
//        else if (s[i] == ']' || s[i] == ')' || s[i] == '}') {
//            if (Is_Empty(&bracket))return false;
//            char t = pop(&bracket);
//            if (pair[t] != s[i])return false;
//        }
//    }
//    return (Is_Empty(&bracket));
//}
//
////后缀表达式求值
//int calculate(char* s) {
//    stack Q;
//    InitStack(&Q);
//    int n = strlen(s);
//    int i = 0;
//    while(i<n) {
//    
//        if (s[i] == ' ') {
//            continue;
//            i++;
//        }
//        if (isdigit(s[i])) {
//            int num = 0;
//            while (i < n && isdigit(s[i])) {
//                num = num * 10 + (s[i] - '0');
//                i++;
//            }
//            i--;
//            push(&Q, num);
//        }
//        else {
//            int num2 = pop(&Q);
//            int num1 = pop(&Q);
//            switch(s[i]) {
//            case'+':push(&Q,num1+num2);break;         
//            case'-':push(&Q, num1 - num2);break;
//            case'*':push(&Q, num1 * num2);break;
//            case'/':push(&Q, num1 / num2);break;
//            }
//            i++;
//        }
//
//    }
//    return pop(&Q);
//}
//
////中缀表达式转化为后缀表达式
//int get_priority(char op) {
//    if (op == '+' || op == '-') {
//        return 1;
//    }
//    else if (op == '*' || op == '/') {
//        return 2;
//    }
//    return 0;
//}
//
//void infix_to_postfix(char* infix, char* postfix) {
//    stack op_stack;
//    InitStack(&op_stack);
//    int n = strlen(infix);
//    int j = 0;
//    for (int i = 0;i < n;i++) {
//        if (isdigit(infix[i])) {
//            while (i < n && isdigit(infix[i])) {
//                postfix[j++] = infix[i++];
//            }
//            postfix[j++] = ' ';
//            i--;
//        }
//        else if (infix[i] == '(') {
//            push(&op_stack, infix[i]);
//        }
//        else if (infix[i] == ')') {
//            while (!Is_Empty(&op_stack) && GetTop(&op_stack) != '(') {
//                postfix[j++] = pop(&op_stack);
//                postfix[j++] = ' ';
//            }
//            if (!Is_Empty(&op_stack) && GetTop(&op_stack) == '(') {
//                pop(&op_stack);
//            }
//        }
//        else if (infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/') {
//            while (!Is_Empty(&op_stack) && GetTop(&op_stack) != '(' &&
//                get_priority(GetTop(&op_stack)) >= get_priority(infix[i])) {
//                postfix[j++] = pop(&op_stack);
//                postfix[j++] = ' ';
//            }
//            push(&op_stack, infix[i]);
//        }
//    }
//    while (!Is_Empty(&op_stack)) {
//        postfix[j++] = pop(&op_stack);
//        postfix[j++] = ' ';
//    }
//    postfix[j] = '\0';
//}
//
//
////中缀表达式求值
//void operate() {
//    if(num_top != -1 && op_top != -1) {
//        int num2 = num_stack[num_top--];
//        int num1 = num_stack[num_top--];
//        char op = op_stack[op_top--];
//        switch(op) {
//            case '+': num_stack[++num_top] = num1 + num2; break;
//            case '-': num_stack[++num_top] = num1 - num2; break;
//            case '*': num_stack[++num_top] = num1 * num2; break;
//            case '/': num_stack[++num_top] = num1 / num2; break;
//        }
//    }
//}
//
//int read_number(char* s, int n, int* i) {
//    int num = 0;
//    while (*i < n && isdigit(s[*i])) {
//        num = num * 10 + (s[*i] - '0');
//        (*i)++;
//    }
//    (*i)--;
//	return num;
//}
//
//int calculate(char* s) {
//	num_top = -1;
//	op_top = -1;
//    int n = strlen(s);
//	int p[128] = { 0 };
//	p['+'] = 1; 
//	p['-'] = 1; 
//	p['*'] = 2; 
//	p['/'] = 2; 
//    for(int i = 0;i < n;i++) {
//		//if (s[i] == ' ') {           这段代码是为了跳过空格的，但实际上不需要
//        //    i++;
//        //    continue;
//        //}
//        if (isdigit(s[i])) {
//            int num = read_number(s, n, &i);
//            num_stack[++num_top] = num;
//        }
//        else if (s[i] == '(') {
//            op_stack[++op_top] = s[i];
//			i++;
//        }
//        else if (s[i] == ')') {
//            while (op_top != -1 && op_stack[op_top] != '(') {
//                operate();
//            }
//            if (op_top != -1 && op_stack[op_top] == '(') {
//                op_top--;
//            }
//        }
//        else if (s[i] == '+' || s[i] == '-' || s[i] == '*' || s[i] == '/') {
//            while (op_top != -1 && op_stack[op_top] != '(' && p[op_stack[op_top]] >= p[s[i]]) {
//                operate();
//            }
//			op_stack[++op_top] = s[i];
//        }
//	}
//    while(op_top!= -1) {
//        operate();
//    }
//	return num_stack[num_top];
//}
//
////栈混洗的判别
//bool check(int a[], int b[], int n) {
//    int stack[N];
//	int top = -1;
//    int k = 0;
//    for (int i = 0; i < n; i++) {
//        while (top == -1 || stack[top] != b[i]) {
//            if (k < n) {
//				stack[++top] = a[k++];
//            }
//            else {
//                return false;
//            }
//		}
//		top--;
//    }
//	return true;
//}
//
////栈扩展
//typedef struct {
//    int *data;
//    int top;
//    int size;
//} Stack;
//
//void Is_Full(Stack* s) {
//    return (s->top == MAX_SIZE - 1);
//}
//
//void PUSH(Stack* s, int k) {
//    if(Is_Full(s)) {
//		int new_size = s->size * 2;
//		int* B = (int*)malloc(sizeof(int) * new_size);
//        if(B == NULL) {
//            return;
//		}
//        for (int i = 0; i <= s->top; i++) {
//            B[i] = s->data[i];
//        }
//        free(s->data);
//        s->data = B;
//        s->size = new_size;
//    }
//    s->data[++s->top] = k;
//}
//
////栈的递归----BS函数的实现
//void BS(int A[],int i,int j,int *max,int *min) {
//    if (i == j) {
//        *max = A[i];
//        *min = A[i];
//        return;
//    }
//    if (i == j - 1) {
//        if (A[i] > A[j]) {
//            *max = A[i];
//            *min = A[j];
//        }
//        else {
//            *max = A[j];
//            *min = A[i];
//        }
//		return;
//    }
//    int mid = (i + j) / 2;
//    int max1, min1, max2, min2;
//    BS(A, i, mid, &max1, &min1);
//    BS(A, mid + 1, j, &max2, &min2);
//    *max = (max1 > max2) ? max1 : max2;
//    *min = (min1 < min2) ? min1 : min2;
//}
//
//
////回溯算法---迷宫寻路
//int dx[4] = { -1,0,1,0 };
//int dy[4] = { 0,1,0,-1 };//0:上 1:右 2:下 3:左（注意y为横向，x为纵向）
//int map[100][100];
//int visit[100][100];
//int n, m;
//bool feasible(int x, int y) {
//    if (x < 0 || x >= n || y < 0 || y >= m || map[x][y] == 1 || visit[x][y] == 1) {
//        return false;
//    }
//    return true;
//}
//void Print_path(int ans[], int k) {
//    for (int i = 0; i < k; i++) {
//        printf("%d ", ans[i]);
//    }
//	printf("\n");
//}
//void find(int x, int y, int tx, int ty, int ans[], int k) {//tx,ty为终点坐标
//    if (x == tx && y == ty) {
//        Print_path(ans, k);
//        return;
//    }
//    for (int i = 0; i < 4; i++) {
//        int nx = x + dx[i];
//        int ny = y + dy[i];
//        if (feasible(nx, ny)) {
//            visit[nx][ny] = 1;
//            ans[k] = i;
//            find(nx, ny, tx, ty, ans, k + 1);
//            visit[nx][ny] = 0;//不在当前路径上的点清零；若只寻找一个解，那么可以不用清零
//        }
//	}
//}
//
////N皇后问题 
//void Print(int ans[], int n) {     //ans[i]为第i行皇后放在第ans[i]列
//    for (int i = 1; i <= n; i++) {
//        printf("%d ", ans[i]);
//    }
//    printf("\n");
//}
//
//bool feasible(int ans[], int k, int i) {    //k表示第k行，i表示第k行放在第i列
//    for (int j = 1; j <= k - 1; j++) {
//        if (ans[j] == i || abs(ans[j] - i) == abs(j - k)) {
//            return false;
//		}
//    }
//	return true;
//}
//void N_Queens(int ans[], int n, int k) {    //k表示当前处理第k行
//    if (k > n) {
//        Print(ans, n);
//        return;
//    }
//    for (int i = 1; i <= n; i++) {
//        if (feasible(ans, k, i)) {
//            ans[k] = i;
//            N_Queens(ans, n, k + 1);
//        }
//    }
//}
//
////四皇后问题的枚举法
//void Four_Queens() {
//    int ans[5];
//    for (ans[1] = 1; ans[1] <= 4; ans[1]++) {
//        for (ans[2] = 1; ans[2] <= 4; ans[2]++) {
//            if (feasible(ans, 2, ans[2])) {
//                for (ans[3] = 1; ans[3] <= 4; ans[3]++) {
//                    if (feasible(ans, 3, ans[3])) {
//                        for (ans[4] = 1; ans[4] <= 4; ans[4]++) {
//                            if (feasible(ans, 4, ans[4])) {
//                                Print(ans, 4);
//                            }
//                        }
//                    }
//                }
//            }
//        }
//    }
//}
//
////快速幂
//double my_pow(double a, long long n) {
//    if (a == 1 || n == 0) return 1;
//    double b = pow(a, n / 2);
//    double ans = b * b;
//    if (n % 2 == 1) ans *= a;
//    return ans;
//}
////汉诺塔游戏(递归算法)
//void move(char source, char target) {
//    printf("Move disk from %c to %c\n", source, target);
//}
//void hanoi(int n,char a,char b, char c) {
//    if (n == 1) {
//        move(a, c);
//        return;
//    }
//    hanoi(n - 1, a, c, b);
//    move(a, c);
//    hanoi(n - 1, b, a, c);
//}
//
////汉诺塔游戏(非递归算法)
//    
//typedef struct Task {
//    int n;
//    char from;
//    char via;
//    char to;
//}Task;
//Task stack[10000];
//int top = -1;
//int max_size = 0;
//
//void push(int n, char from, char via, char to) {
//    top++;
//    stack[top].n = n;
//    stack[top].from = from;
//    stack[top].via = via;
//    stack[top].to = to;
//    if (top + 1 > max_size) {
//        max_size = top + 1;
//    }
//}
//
//Task pop() {
//    Task f = stack[top];
//    top--;
//    return f;
//}
//
//int main() {
//    int n;
//    scanf_s("%d", &n);
//    push(n, 'A', 'B', 'C');
//    while (top >= 0) {
//        Task curr = stack[top--];
//        if (curr.n == 1) {
//            printf("Move disk from %c to %c\n", curr.from, curr.to);
//        }
//        else {
//            push(curr.n - 1, curr.via, curr.from, curr.to);
//            push(1, curr.from, curr.via, curr.to);
//            push(curr.n - 1, curr.from, curr.to, curr.via);
//        }
//
//    }
//    printf("%d\n", max_size);
//    return 0;
//}