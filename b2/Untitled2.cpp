#include<stdio.h>

int main(){
	int t;
	scanf("%d", &t);
	
	while(t--){
		int n;
		scanf("%d", &n);
//		if(50 <= n <= 2){
//			return 0;
//		}
		int a[n];
		for(int i = 0; i < n; i++){
			scanf("%d", & a[i]);
		}
		int count = 1;
		int max = a[0];
		for(int i = 1; i < n; i++){
			if(a[i] >= max){
				count++;
				max = a[i];
			}
		}
		printf("%d \n", count);
	}
	return 0;
} 
