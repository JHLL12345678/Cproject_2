//#include <stdio.h>
//#include <stdlib.h>
//#define MAX 200100
//#define DIV 100000
//
//typedef struct Union{//写一起了
//	int val,i;//val=值   i=位置
//	struct Union* nxt;
//}Union;
//
//Union HX[DIV] = {0};//哈希表
//int p[MAX];
//Union a[MAX];
//int cmp_node(const void *a,const void *b) {
//	const Union* x = (const Union*)a, *y = (const Union*)b;
//	return (x->val > y->val) - (x->val < y->val);
//}
//void add(int x) {
//	int t = x % DIV;
//	Union* point = HX[t].nxt;
//	Union* X = (Union*)malloc(sizeof(Union));
//	HX[t].nxt = X;
//	X->val = x;
//	X->i = -1;
//	X->nxt = point;
//}
//void FREE() {
//	for (int i = 0; i < DIV; i++){
//		Union* p = HX[i].nxt;
//		while (p != NULL) {
//			Union* NXT =  p->nxt;
//			free(p);
//			p = NXT;
//		}
//		HX[i].nxt = NULL;
//	}
//}
//int Fine(int x) {
//	Union* point =HX[x % DIV].nxt;
//	while(point!=NULL){
//		if (point->val == x)
//			return 1;
//		point = point->nxt;
//	}
//	return 0;
//}
//int main() {
//	//printf("%d", active[0]);
//
//	int n;
//	scanf("%d",&n);
//	for (int i = 0; i < n; i++){
//		scanf("%d", &a[i].val);
//		a[i].i = i;
//		a[i].nxt = NULL;
//	}
//	
//	for (int i = 0; i < n; i++) {
//		scanf("%d", p + i);
//	}
//
//	qsort(a, n, sizeof(Union),cmp_node);
//
//	int l = 0;
//	while (l < n)
//	{
//		int r = l + 1;
//		while (r < n && a[l].val == a[r].val) r++;
//
//		for (int i = l; i < r; i++) {
//			int x = p[a[i].i];
//			if (x == -1)continue;
//			if (x <= l || x > r || Fine(x)){
//				printf("-1"); FREE();
//				return 0;
//			}
//			add(x);
//		}
//
//		int x = l + 1;
//		for (int i = l; i < r; i++)
//		{
//			if (p[a[i].i] != -1)continue;
//			while (Fine(x))x++;
//			p[a[i].i] = x++;
//		}
//		l = r;
//	}
//	for (int i = 0; i < n; i++) printf("%d ",p[i]);
//	FREE();
//	return 0;
//}