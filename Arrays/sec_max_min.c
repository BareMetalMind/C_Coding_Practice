#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

void main(){
	while(1){
		int size;
		scanf("%d", &size);
		int arr[size];
		for(int i = 0; i < size; i++){
			scanf("%d", &arr[i]);
		}
		for(int i = 0; i < size; i++){
			printf("%d", arr[i]);
		}
		printf("\n");
		int min, max, sec_min, sec_max;
		max_min(arr, size, &min, &max, &sec_min, &sec_max);
		printf("max-> %d\nmin-> %d\nsec_max-> %d\nsec_min-> %d\n", max, min, sec_max, sec_min);
	}
	return;
	
}
void max_min(int arr[],int size,int *min,int *max,int *sec_min,int *sec_max){
	*min = INT_MAX;
	*max = INT_MIN;
	*sec_min = INT_MAX;
	*sec_max = INT_MIN;
	for(int i = 0; i < size; i++){
		if(arr[i] > *max && arr[i] > *sec_max){
			*sec_max = *max;
			*max = arr[i];
		}
		else if(arr[i] > *sec_max && arr[i] != *max){
			*sec_max = arr[i];
		}
		printf("%d < %d < %d \n", arr[i], *sec_min, *min);
		if(arr[i] < *min && arr[i] < *sec_min){
			*sec_min = *min;
			*min = arr[i];
		}
		else if(arr[i] < *sec_min && arr[i] != *min){
			*sec_min = arr[i];
		}
	}
	return;
}
