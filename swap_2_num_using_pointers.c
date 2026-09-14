#include<stdio.h>
#include<stdlib.h>


void swap(int *a, int *b){
	*a = *a + *b;
	*b = *a - *b;
	*a = *a - *b;
}


int main(){
	int *a; int *b;
	a = malloc(sizeof(int));
	b = malloc(sizeof(int));
	printf("Enter two num:\n");
	scanf("%d %d", &a, &b);
	printf("a->%d\nb->%d\n", a, b);
	swap(&a, &b);
	printf("a->%d\nb->%d\n", a, b);
}
