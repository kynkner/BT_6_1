#include <stdio.h>


int main(){
	int t; 
	scanf("%d", &t);
	
	while(t--){
		int n; 
		scanf("%d", &n);
		
		int a[n][n], b[n][n];
		
		for(int i = 0; i < n; i++){
			for(int j = 0; j < n; j++){
				scanf("%d", &a[i][j]);
		}
	}
		for(int i = 0; i < n; i++){
			for(int j = 0; j < n; j++){
				scanf("%d", &b[i][j]);
		}
	}
		int count = 0;
		int r1[50],r2[50];
		
		for(int i = 0; i < n; i++){
			for(int j = 0; j < n; j++){
				if(a[i][j] == b[i][j]){
					r1[count] = i;
					r2[count] = j;
					count++;
				}
			}
		}
		
		printf("%d \n", count);
		for(int k = 0; k < count; k++){
			printf("%d %d\n", r1[k], r2[k]);
		}
	}
	return 0;
}
