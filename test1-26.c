#include<stdio.h>
int main(){
	int n,b,c,d,e,f,g,h,x=0,i,j,k,bb=0,temp[100],a[100];
	scanf("%d",&n);
	for(i = 0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("a) ");
	for(j = 0;j < 4;j++){
		printf("%d ",a[j]);
	}
	printf("\n");
	printf("b) ");
	for(b = 0;b<n;b++){
		if(a[b] > a[2]){
			temp[b] = a[b];
			bb++;
		}
	}
	for(k = 0;k<bb;k++){
		printf("%d",temp[k]);
	}
    
}
