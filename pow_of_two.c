#include<stdio.h>
#include<stdlib.h>


int pow_of_two(int num){
	int cnt;
	while(num != 0){
		num&1?cnt++:printf("cnt not inc\n");
		num >>= 1;
	}
	if(cnt==1)return 1;
	return 0;
}


int main(){
	int num;
	scanf("%d", &num);
	int ret = pow_of_two(num);
	if(ret==1) printf("pow of 2\n");
	else printf("not pow of 2\n");
}
